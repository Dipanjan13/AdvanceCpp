cmake_minimum_required(VERSION 3.10)
PROJECT(simple_calculator)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

set(SOURCES
    src/main.cpp
    calculator/src/calculator.cpp
)

include(FetchContent)

# FetchContent is a CMake module that allows you to download and include external content (like libraries) in your project. In this case, we're using it to fetch the spdlog library from its GitHub repository.
FetchContent_Declare(
    spdlog
    GIT_REPOSITORY https://github.com/gabime/spdlog.git
    GIT_TAG v1.15.3
)

# Make the spdlog library available for use in your project
FetchContent_MakeAvailable(spdlog)

add_subdirectory(maths)
add_subdirectory(physics)

include_directories(calculator/include)

add_executable(simple_calculator ${SOURCES})

# Link the spdlog library to your executable. The PRIVATE keyword means that the spdlog library is only used for building the simple_calculator target and won't be propagated to targets that link against simple_calculator.
target_link_libraries(simple_calculator
                        PRIVATE
                            spdlog::spdlog
                        PUBLIC
                            maths
                            physics)

#target_link_libraries(simple_calculator maths physics)

# Set the include directories for the simple_calculator target. This tells the compiler where to look for header files when compiling the simple_calculator target. The PRIVATE keyword means that these include directories are only used for building the simple_calculator target and won't be propagated to targets that link against simple_calculator.
target_include_directories(simple_calculator PRIVATE ${spdlog_SOURCE_DIR}/include)