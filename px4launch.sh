#!/bin/bash

#####################################################################
# PX4 SITL 完整启动脚本
# 启动: ./px4_sitl_launch.sh
# 关闭: ./px4_sitl_launch.sh --kill
#####################################################################

set -euo pipefail

# ==================== 配置区 ====================
SESSION_NAME="px4_sitl"
PX4_DIR="$HOME/PX4-Autopilot"
ROS2_DISTRO="humble"  # 根据你的ROS2版本修改 (humble/iron/jazzy)
ROS_WS_DIR="$HOME/FSM_ws"
PYTHON_SCRIPT="$ROS_WS_DIR/ros2_manal.py"
BRIDGE_CONFIG="$PX4_DIR/ros_gz_camera_bridge.yaml"
QGC_PATH="$HOME/QGroundControl-x86_64.AppImage"

# PX4 编译目标
PX4_TARGET="px4_sitl gz_x500_mono_cam_aruco"

# 等待时间 (秒)
PX4_WAIT_TIME=10
AGENT_WAIT_TIME=3
BRIDGE_WAIT_TIME=2
QGC_WAIT_TIME=2

# 颜色定义
RED='\033[0;31m'
GREEN='\033[0;32m'
YELLOW='\033[1;33m'
BLUE='\033[0;34m'
NC='\033[0m' # No Color

# ==================== 函数定义 ====================

print_info() {
    echo -e "${BLUE}[INFO]${NC} $1"
}

print_success() {
    echo -e "${GREEN}[SUCCESS]${NC} $1"
}

print_warning() {
    echo -e "${YELLOW}[WARNING]${NC} $1"
}

print_error() {
    echo -e "${RED}[ERROR]${NC} $1"
}

kill_session() {
    # 调用独立的关闭脚本
    if [[ -f "$PX4_DIR/px4_sitl_kill.sh" ]]; then
        exec "$PX4_DIR/px4_sitl_kill.sh"
    else
        # 如果独立脚本不存在，使用内置方法
        if tmux has-session -t "$SESSION_NAME" 2>/dev/null; then
            print_info "正在优雅关闭所有窗口..."
            tmux kill-session -t "$SESSION_NAME" 2>/dev/null || true
            print_success "会话已关闭"
        else
            print_warning "会话 '$SESSION_NAME' 不存在"
        fi
    fi
    exit 0
}

check_dependencies() {
    local missing_deps=()

    # 检查 tmux
    if ! command -v tmux &> /dev/null; then
        missing_deps+=("tmux")
    fi

    # 检查 MicroXRCEAgent
    if ! command -v MicroXRCEAgent &> /dev/null; then
        missing_deps+=("MicroXRCEAgent")
    fi

    # 检查 ros2
    if ! command -v ros2 &> /dev/null; then
        missing_deps+=("ros2")
    fi

    # 检查 PX4 目录
    if [[ ! -d "$PX4_DIR" ]]; then
        print_error "PX4 目录不存在: $PX4_DIR"
        exit 1
    fi

    # 检查 Python 脚本
    if [[ ! -f "$PYTHON_SCRIPT" ]]; then
        print_warning "Python 脚本不存在: $PYTHON_SCRIPT"
        print_warning "窗口 3 将启动但脚本需要手动指定"
    fi

    # 检查桥接配置文件
    if [[ ! -f "$BRIDGE_CONFIG" ]]; then
        print_warning "桥接配置文件不存在: $BRIDGE_CONFIG"
        print_warning "窗口 2 可能无法正常工作"
    fi

    # 检查 QGroundControl
    if [[ ! -f "$QGC_PATH" ]]; then
        print_warning "QGroundControl 不存在: $QGC_PATH"
        print_warning "窗口 5 将不会启动"
    fi

    if [[ ${#missing_deps[@]} -gt 0 ]]; then
        print_error "缺少依赖: ${missing_deps[*]}"
        print_info "安装提示:"
        for dep in "${missing_deps[@]}"; do
            case $dep in
                tmux)
                    echo "  sudo apt install tmux"
                    ;;
                MicroXRCEAgent)
                    echo "  安装 Micro-XRCE-DDS-Agent (参考 PX4 文档)"
                    ;;
                ros2)
                    echo "  安装 ROS 2 并 source setup.bash"
                    ;;
            esac
        done
        exit 1
    fi
}

show_usage() {
    cat <<EOF
使用方法:
  $0                启动 PX4 SITL 环境
  $0 --kill         关闭会话
  $0 --help         显示帮助

窗口说明:
  0: PX4           - PX4 SITL 仿真
  1: Agent         - MicroXRCE-DDS Agent
  2: Bridge        - ROS-Gazebo 桥接
  3: Python        - 用户 Python 脚本
  4: Monitor       - 监控和工具
  5: QGC           - QGroundControl 地面站

tmux 快捷键:
  Ctrl+B + D       - 分离会话 (后台运行)
  Ctrl+B + W       - 窗口列表
  Ctrl+B + 0-5     - 切换到窗口 0-5

关闭方式:
  在 tmux 窗口4 运行:  ./px4_sitl_kill.sh
  或在新终端运行:      $0 --kill
  或直接运行:          ~/PX4-Autopilot/px4_sitl_kill.sh

重新附加:
  tmux attach -t $SESSION_NAME
EOF
}

# ==================== 主程序 ====================

# 解析参数
if [[ $# -gt 0 ]]; then
    case "$1" in
        --kill|-k)
            kill_session
            ;;
        --help|-h)
            show_usage
            exit 0
            ;;
        *)
            print_error "未知参数: $1"
            show_usage
            exit 1
            ;;
    esac
fi

print_info "开始启动 PX4 SITL 环境..."

# 检查依赖
check_dependencies

# 检查会话是否已存在
if tmux has-session -t "$SESSION_NAME" 2>/dev/null; then
    print_error "会话 '$SESSION_NAME' 已存在"
    print_info "如需重启，请先关闭: $0 --kill"
    exit 1
fi

# 创建新的 tmux 会话
print_info "创建 tmux 会话: $SESSION_NAME"
tmux new-session -d -s "$SESSION_NAME" -n "PX4"

# 配置 tmux：窗口关闭后自动切换到下一个窗口
if ! tmux set-hook -t "$SESSION_NAME" pane-exited "select-window -n"; then
    print_warning "tmux set-hook 不受支持，跳过关闭后自动切换"
fi
if ! tmux set-option -t "$SESSION_NAME" detach-on-destroy off; then
    print_warning "无法设置 tmux detach-on-destroy 选项，继续执行"
fi

# ==================== 窗口 0: PX4 SITL ====================
print_info "配置窗口 0: PX4 SITL"
tmux send-keys -t "$SESSION_NAME:0" "cd $PX4_DIR" C-m
tmux send-keys -t "$SESSION_NAME:0" "echo '========================================'" C-m
tmux send-keys -t "$SESSION_NAME:0" "echo '窗口 0: 启动 PX4 SITL'" C-m
tmux send-keys -t "$SESSION_NAME:0" "echo '========================================'" C-m
tmux send-keys -t "$SESSION_NAME:0" "make $PX4_TARGET" C-m

# ==================== 窗口 1: MicroXRCE Agent ====================
print_info "配置窗口 1: MicroXRCE Agent (等待 ${PX4_WAIT_TIME}s)"
sleep "$PX4_WAIT_TIME"

tmux new-window -t "$SESSION_NAME:1" -n "Agent"
tmux send-keys -t "$SESSION_NAME:1" "echo '========================================'" C-m
tmux send-keys -t "$SESSION_NAME:1" "echo '窗口 1: MicroXRCE-DDS Agent'" C-m
tmux send-keys -t "$SESSION_NAME:1" "echo '端口: 8888 (UDP4)'" C-m
tmux send-keys -t "$SESSION_NAME:1" "echo '========================================'" C-m
tmux send-keys -t "$SESSION_NAME:1" "MicroXRCEAgent udp4 -p 8888" C-m

# ==================== 窗口 2: ROS2 Gazebo Bridge ====================
print_info "配置窗口 2: ROS-Gazebo Bridge (等待 ${AGENT_WAIT_TIME}s)"
sleep "$AGENT_WAIT_TIME"

tmux new-window -t "$SESSION_NAME:2" -n "Bridge"
tmux send-keys -t "$SESSION_NAME:2" "source /opt/ros/$ROS2_DISTRO/setup.bash" C-m

# 如果有用户工作空间，也 source
if [[ -f "$ROS_WS_DIR/install/setup.bash" ]]; then
    tmux send-keys -t "$SESSION_NAME:2" "source $ROS_WS_DIR/install/setup.bash" C-m
fi

tmux send-keys -t "$SESSION_NAME:2" "echo '========================================'" C-m
tmux send-keys -t "$SESSION_NAME:2" "echo '窗口 2: ROS-Gazebo Bridge'" C-m
tmux send-keys -t "$SESSION_NAME:2" "echo '配置: $BRIDGE_CONFIG'" C-m
tmux send-keys -t "$SESSION_NAME:2" "echo '========================================'" C-m
tmux send-keys -t "$SESSION_NAME:2" "ros2 run ros_gz_bridge parameter_bridge --ros-args -p config_file:=\"$BRIDGE_CONFIG\"" C-m

# ==================== 窗口 3: Python 脚本 ====================
print_info "配置窗口 3: Python 脚本 (等待 ${BRIDGE_WAIT_TIME}s)"
sleep "$BRIDGE_WAIT_TIME"

tmux new-window -t "$SESSION_NAME:3" -n "Python"
tmux send-keys -t "$SESSION_NAME:3" "source /opt/ros/$ROS2_DISTRO/setup.bash" C-m

# 如果有用户工作空间，也 source
if [[ -f "$ROS_WS_DIR/install/setup.bash" ]]; then
    tmux send-keys -t "$SESSION_NAME:3" "source $ROS_WS_DIR/install/setup.bash" C-m
fi

tmux send-keys -t "$SESSION_NAME:3" "cd $ROS_WS_DIR" C-m
tmux send-keys -t "$SESSION_NAME:3" "echo '========================================'" C-m
tmux send-keys -t "$SESSION_NAME:3" "echo '窗口 3: Python 控制脚本'" C-m
tmux send-keys -t "$SESSION_NAME:3" "echo '脚本: $PYTHON_SCRIPT'" C-m
tmux send-keys -t "$SESSION_NAME:3" "echo '========================================'" C-m

if [[ -f "$PYTHON_SCRIPT" ]]; then
    tmux send-keys -t "$SESSION_NAME:3" "python3 $PYTHON_SCRIPT" C-m
else
    tmux send-keys -t "$SESSION_NAME:3" "echo '[WARNING] 脚本文件不存在，请手动运行'" C-m
    tmux send-keys -t "$SESSION_NAME:3" "echo '准备就绪，等待命令...'" C-m
fi

# ==================== 窗口 4: 监控/工具窗口 ====================
print_info "配置窗口 4: 监控和工具"
tmux new-window -t "$SESSION_NAME:4" -n "Monitor"
tmux send-keys -t "$SESSION_NAME:4" "source /opt/ros/$ROS2_DISTRO/setup.bash" C-m
tmux send-keys -t "$SESSION_NAME:4" "cd $PX4_DIR" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo '========================================'" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo '窗口 4: 监控和工具'" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo '========================================'" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo ''" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo '🔴 关闭所有窗口方式:'" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo '  方式1: ./px4_sitl_kill.sh (自动依次关闭)'" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo '  方式2: 依次按 Ctrl+C (会自动跳到下一个窗口)'" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo '  方式3: 在新终端运行 ~/PX4-Autopilot/px4_sitl_kill.sh'" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo ''" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo '常用监控命令:'" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo '  ros2 topic list          - 列出 ROS2 话题'" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo '  ros2 topic echo <topic>  - 监听话题'" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo '  ros2 topic hz <topic>    - 查看话题频率'" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo '  gz topic -l              - 列出 Gazebo 话题'" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo '  gz topic -e -t <topic>   - 监听 Gazebo 话题'" C-m
tmux send-keys -t "$SESSION_NAME:4" "echo ''" C-m
tmux send-keys -t "$SESSION_NAME:4" "alias killpx4='$PX4_DIR/px4_sitl_kill.sh'" C-m

# ==================== 窗口 5: QGroundControl ====================
print_info "配置窗口 5: QGroundControl (等待 ${QGC_WAIT_TIME}s)"
sleep "$QGC_WAIT_TIME"

tmux new-window -t "$SESSION_NAME:5" -n "QGC"
tmux send-keys -t "$SESSION_NAME:5" "cd ~" C-m
tmux send-keys -t "$SESSION_NAME:5" "echo '========================================'" C-m
tmux send-keys -t "$SESSION_NAME:5" "echo '窗口 5: QGroundControl 地面站'" C-m
tmux send-keys -t "$SESSION_NAME:5" "echo '路径: $QGC_PATH'" C-m
tmux send-keys -t "$SESSION_NAME:5" "echo '========================================'" C-m

if [[ -f "$QGC_PATH" ]]; then
    tmux send-keys -t "$SESSION_NAME:5" "$QGC_PATH" C-m
else
    tmux send-keys -t "$SESSION_NAME:5" "echo '[ERROR] QGroundControl 未找到'" C-m
    tmux send-keys -t "$SESSION_NAME:5" "echo '请确认路径: $QGC_PATH'" C-m
fi

# 选择第一个窗口
tmux select-window -t "$SESSION_NAME:0"

# 打印启动信息
print_success "PX4 SITL 环境启动完成！"
echo ""
print_info "会话名称: $SESSION_NAME"
print_info "窗口列表:"
echo "  0: PX4      - PX4 SITL 仿真"
echo "  1: Agent    - MicroXRCE-DDS Agent"
echo "  2: Bridge   - ROS-Gazebo 桥接"
echo "  3: Python   - 用户脚本"
echo "  4: Monitor  - 监控和工具 ${YELLOW}(在这里运行关闭命令)${NC}"
echo "  5: QGC      - QGroundControl 地面站"
echo ""
print_info "tmux 快捷键:"
echo "  Ctrl+B 然后按 D     - 分离会话 (后台运行)"
echo "  Ctrl+B 然后按 0-5   - 切换窗口"
echo "  Ctrl+B 然后按 W     - 窗口列表"
echo ""
print_info "关闭方式 (3种):"
echo "  ${GREEN}1. 自动关闭:${NC}       在窗口4运行 ./px4_sitl_kill.sh"
echo "  ${GREEN}2. 依次手动关闭:${NC}   从任意窗口按 Ctrl+C (自动跳到下一个)"
echo "  ${GREEN}3. 新终端运行:${NC}     $0 --kill"
echo ""
print_info "重新连接: tmux attach -t $SESSION_NAME"
echo ""

# 附加到会话
print_info "正在附加到会话..."
sleep 1
tmux attach-session -t "$SESSION_NAME"
