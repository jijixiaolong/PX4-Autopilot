#pragma once

extern "C" {
#include "cl/inc/TargetVTOL.h"
}

namespace cl
{

class InputMapper;

/**
 * ClAdapter
 *
 * 负责封装 libcl.a 暴露的控制律入口，按照 demo.txt 中的调用方式提供初始化、输入更新和单步执行接口。
 */
class ClAdapter
{
public:
	bool init();
	void applyMapper(const InputMapper &mapper);
	void step();

	const ExtY_TargetVTOL_T &outputs() const { return TargetVTOL_Y; }

private:
	void initialiseInputs();
};

} // namespace cl
