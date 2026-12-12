cmake_minimum_required(VERSION 3.10)
PROJECT(multithread)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

set(SOURCES
    main.cpp
    threaded_sum.cpp
    synchronization.cpp
)

add_executable(multithread ${SOURCES})