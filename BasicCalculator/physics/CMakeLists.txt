cmake_minimum_required(VERSION 3.10)
PROJECT(physics)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

set(SOURCES
    src/physics.cpp
)

#include_directories(include)
#set the output directory for all the binaries (executables and libraries) to be in the same as the build directory. This is useful for shared libraries, as it allows the executable to find the shared library in the same directory.
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})

add_library(physics SHARED ${SOURCES})

target_include_directories(physics PUBLIC include)

target_compile_definitions(physics PRIVATE PHYSICS_EXPORTS)