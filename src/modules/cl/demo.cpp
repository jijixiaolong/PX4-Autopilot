

#include "TargetVTOL.h"

#define		R2D		57.29577951308232
#define		D2R		0.017453292519943

/* 飞控计算机输入 */
extern ExtU_TargetVTOL_T TargetVTOL_U;

/* 飞控计算机输出 */
extern ExtY_TargetVTOL_T TargetVTOL_Y;

//0、初始化赋值参考
void APawn::InitConfigTargetVTOL()
{
#if 0
	序号	 经度		纬度		海拔		速度（km / h）		特征字
		0        20			40.03		600			200					1000
		1        20.2		40			2000		200					1000
		2        20.2		40.5		2000		200					1000
		3        20.4		40.5		4000		200					1000
		4        20.4		40			1500		200					1000
		5        20.2		40			1300		200					1000
		6        20.1		40			800			200					6000
		7        20.0		40.			600			0					7000
		8        20			40			500			0					8000
		特征字：1000 - 巡航点、2000 - 任务打击点、6000为进场点、7000悬停下降点、8000为着陆点
#endif

	uint8 WayPointTotal = 6;
	double ArrayLon[10] = { 104.60682579,104.61083064,104.62957092,104.60682579, 104.61743961, 104.61743961 };
	double ArrayLat[10] = { 29.35891693,29.37564812, 29.38221666, 29.35891693, 29.37322661, 29.37322661 };
	double ArrayAlt[10] = { 465, 500, 500, 500, 400, 365 };
	double ArrayVt[10] = { 145, 145, 145, 145, 145, 10, 10 };
	uint16 ArraySign[10] = { 1000, 1000, 1000, 6000, 7000, 8000 };

	for (uint8 Index = 0; Index < WayPointTotal; Index++)
	{
		TargetVTOL_U.CLinput.WayPoint[Index].IndexPoint = Index;
		TargetVTOL_U.CLinput.WayPoint[Index].Lon = ArrayLon[Index];
		TargetVTOL_U.CLinput.WayPoint[Index].Lat = ArrayLat[Index];
		TargetVTOL_U.CLinput.WayPoint[Index].Alt = ArrayAlt[Index];
		TargetVTOL_U.CLinput.WayPoint[Index].Vtcmd = ArrayVt[Index];
		TargetVTOL_U.CLinput.WayPoint[Index].Sign1 = ArraySign[Index];
	}
	TargetVTOL_U.CLinput.NumPoint = WayPointTotal;
}

//1、初始化调用
void APawn::InitRocketPawn()
{
	/* Initialize GNC model */
	TargetVTOL_initialize();

	/* Initialize GNC model */
	InitConfigTargetVTOL();
}

//2、周期调度4ms
void APawn::UpdateRocketPawn()
{
	/***************指令输入********************/
	/* 起飞开关 */
	TargetVTOL_U.CLinput.TakeoffSW = 1;
	/* 人工飞行模式 */
	TargetVTOL_U.CLinput.ManualSW = 0;
	/* 0-航路、1-雷达、2-导引 */
	TargetVTOL_U.CLinput.MissionGuiSW = 0;
	/* 无人机发射 */
	TargetAC_U.LaunchOn = 1;


	/***************数据输入********************/
	/* 传感器输入 */
	TargetVTOL_U.sensor = PX4传感器数据输入;
	/* 目标经度值 */
	TargetVTOL_U.CLinput.LonTarget = 地面站配置;
	/* 目标纬度值 */
	TargetVTOL_U.CLinput.LatTarget = 地面站配置;
	/* 目标高度值 */
	TargetVTOL_U.CLinput.AltTarget = 地面站配置;
	/* 目标北向速度 */
	TargetVTOL_U.CLinput.VnorthTarget = 地面站配置;
	/* 目标东向速度 */
	TargetVTOL_U.CLinput.VeastTarget = 地面站配置;
	/* 目标地向速度 */
	TargetVTOL_U.CLinput.VdownTarget = 地面站配置;
	/* 水平视线角度 */
	TargetVTOL_U.CLinput.SightLevel = 外部串口输入;
	/* 垂直视线角度 */
	TargetVTOL_U.CLinput.SightVertical = 外部串口输入;
	/* 水平视线角速度 */
	TargetVTOL_U.CLinput.SightLevelDot = 外部串口输入;
	/* 垂直视线角速度 */
	TargetVTOL_U.CLinput.SightVerticalDot = 外部串口输入;


	/***************控制算法********************/
	/* Step GNC model */
	TargetVTOL_step();

	/***************控制算法输出********************/
	6路PWM = TargetVTOL_Y.Cmd；

	//飞参记录位置、姿态等，参考接口说明中飞参记录。
	TargetVTOL_Y.Record.Lon, TargetVTOL_Y.Record.Lat, TargetVTOL_Y.Record.altitude
	TargetVTOL_Y.Record.thetaL, TargetVTOL_Y.Record.psiL - 90, TargetVTOL_Y.Record.phiL
}
