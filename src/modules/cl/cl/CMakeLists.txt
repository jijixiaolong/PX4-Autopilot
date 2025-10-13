add_library(cl STATIC IMPORTED GLOBAL)
set_target_properties(cl PROPERTIES
	IMPORTED_LOCATION ${CMAKE_CURRENT_SOURCE_DIR}/libcl.a
)

target_include_directories(cl INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/inc)
