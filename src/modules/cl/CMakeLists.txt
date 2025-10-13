add_subdirectory(cl)

px4_add_module(
	MODULE modules__cl
	MAIN cl
	SRCS
		Cl.cpp
		Cl.hpp
		input_mapper.cpp
		input_mapper.hpp
		cl_adapter.cpp
		cl_adapter.hpp
	MODULE_CONFIG
		module.yaml
	DEPENDS
		px4_work_queue
		cl
)
