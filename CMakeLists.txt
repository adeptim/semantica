cmake_minimum_required(VERSION 3.18)
project(
    vector_smart
    VERSION 0.0.1

    DESCRIPTION "vector class"

    LANGUAGES CXX

)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_BUILD_TYPE Debug)
add_executable(vector_class)

set(sources
    src/vector.h
    src/vector.cpp
    test/test.cpp

)

target_sources(vector_class PRIVATE ${sources})

target_include_directories(vector_class PUBLIC

    "$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}>"

    "$<BUILD_INTERFACE:${CMAKE_CURRENT_BINARY_DIR}>"

)
