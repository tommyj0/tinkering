add_library(string_view STATIC
	"${CMAKE_CURRENT_SOURCE_DIR}/src/string_view.c"
)

target_compile_options(string_view PRIVATE ${TJ_XXD_WARNING_FLAGS})
target_include_directories(string_view
	PUBLIC
		"${CMAKE_CURRENT_SOURCE_DIR}/include"
)

add_executable(string_view_tests
	"${CMAKE_CURRENT_SOURCE_DIR}/src/main.c"
)

target_compile_options(string_view_tests PRIVATE ${TJ_XXD_WARNING_FLAGS})
target_link_libraries(string_view_tests PRIVATE string_view)
