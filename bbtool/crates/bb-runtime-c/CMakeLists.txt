cmake_minimum_required(VERSION 3.16)
project(bb_runtime_c C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

add_library(bb_runtime STATIC csrc/bb_runtime.c)
target_include_directories(bb_runtime PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/csrc)

if(MSVC)
    target_compile_options(bb_runtime PRIVATE /W4 /WX)
else()
    target_compile_options(bb_runtime PRIVATE -Wall -Wextra -Werror)
endif()

# Generated sources link against this target:
#   target_link_libraries(<game> PRIVATE bb_runtime)
