cmake_minimum_required(VERSION 3.16)

project(tinkering_workspace VERSION 0.1.0 LANGUAGES C)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

option(FORMAT_ON_BUILD "Format source files on every build" ON)

set(TJ_XXD_WARNING_FLAGS)
if(MSVC)
	list(APPEND TJ_XXD_WARNING_FLAGS /W4 /WX)
else()
	list(APPEND TJ_XXD_WARNING_FLAGS -Wall -Wextra -Wpedantic)
endif()

if(FORMAT_ON_BUILD)
	find_program(CLANG_FORMAT_BIN NAMES clang-format)
	if(CLANG_FORMAT_BIN)
		file(
			GLOB_RECURSE PROJECT_FORMAT_SOURCES CONFIGURE_DEPENDS
			"${CMAKE_SOURCE_DIR}/*.c"
			"${CMAKE_SOURCE_DIR}/*.h"
			"${CMAKE_SOURCE_DIR}/*.cpp"
			"${CMAKE_SOURCE_DIR}/*.hpp"
		)
		list(FILTER PROJECT_FORMAT_SOURCES EXCLUDE REGEX "/build/")

		add_custom_target(format-code ALL
			COMMAND ${CLANG_FORMAT_BIN} -i --style=file ${PROJECT_FORMAT_SOURCES}
			WORKING_DIRECTORY ${CMAKE_SOURCE_DIR}
			COMMENT "Formatting source files with clang-format"
			VERBATIM
			COMMAND_EXPAND_LISTS
		)
	else()
		message(WARNING "FORMAT_ON_BUILD is ON, but clang-format was not found; skipping auto-format.")
	endif()
endif()

add_subdirectory(tj-xxd)
add_subdirectory(string_view)

