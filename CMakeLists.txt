cmake_minimum_required(VERSION 3.20)
project(
    vector_math
    VERSION 0.0.1
    DESCRIPTION "vector math"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDART 17)
set(CMAKE_CXX_STANDART_REQUIRED ON)

find_package(Python COMPONENTS Interpreter Development REQUIRED)

add_subdirectory(libs/pybind11)

pybind11_add_module(vector_math src/main.cpp)