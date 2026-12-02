cmake_minimum_required(VERSION 3.10)
PROJECT(maths)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

set(SOURCES
    src/maths.cpp
)

option(ADVANCED_API_ENABLED "Enable advanced API" ON)

#include_directories(include)

add_library(maths STATIC ${SOURCES})

target_include_directories(maths PUBLIC include)

if(ADVANCED_API_ENABLED)
    message("Inside the if ADVANCED_API_ENABLED")
    target_compile_definitions(maths PUBLIC ADVANCED_MATH)
endif()