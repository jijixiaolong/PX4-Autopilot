px4_add_module(
	MODULE modules__mycontrol
	MAIN mycontrol
	SRCS
		MyControl.cpp
		MyControl.hpp
	MODULE_CONFIG
		module.yaml
	DEPENDS
		px4_work_queue
)
