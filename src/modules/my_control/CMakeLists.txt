px4_add_module(
	MODULE modules__my_control
	MAIN my_control
	SRCS
		MyControl.cpp
	DEPENDS
		px4_work_queue
		uorb_msgs
	MODULE_CONFIG
		module.yaml
)
