add_executable(tj-xxd
	"${CMAKE_CURRENT_SOURCE_DIR}/src/main.c"
	"${CMAKE_CURRENT_SOURCE_DIR}/src/tj-xxd.c"
)

target_compile_options(tj-xxd PRIVATE ${TJ_XXD_WARNING_FLAGS})
target_include_directories(tj-xxd
	PRIVATE
		"${CMAKE_CURRENT_SOURCE_DIR}/include"
)

add_executable(example
	"${CMAKE_CURRENT_SOURCE_DIR}/examples/example.c"
)

target_compile_options(example PRIVATE ${TJ_XXD_WARNING_FLAGS})
target_include_directories(example
	PRIVATE
		"${CMAKE_CURRENT_SOURCE_DIR}/include"
)
