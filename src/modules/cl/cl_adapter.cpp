#include "cl_adapter.hpp"

#include <string.h>

#include <px4_platform_common/log.h>

#include "input_mapper.hpp"

namespace cl
{

bool ClAdapter::init()
{
	TargetVTOL_initialize();
	initialiseInputs();
	return true;
}

void ClAdapter::applyMapper(const InputMapper &mapper)
{
	mapper.applyToClInputs();
}

void ClAdapter::step()
{
	TargetVTOL_step();
}

void ClAdapter::initialiseInputs()
{
	std::memset(&TargetVTOL_U, 0, sizeof(TargetVTOL_U));
	std::memset(&TargetVTOL_Y, 0, sizeof(TargetVTOL_Y));
}

} // namespace cl
