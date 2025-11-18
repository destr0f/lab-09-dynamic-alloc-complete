cmake_minimum_required(VERSION 4.0)
project(lab09dynamicalloc)

set(CMAKE_CXX_STANDARD 26)

add_executable(lab09dynamicalloc main.cpp
        include/header.hpp
        src/copystring.cpp
        src/concatinatestrings.cpp
        src/matrixconstruct.cpp
        src/matrixdestruct.cpp
        src/matrixcopy.cpp
        src/matrixadd.cpp
        src/matrixsub.cpp
        src/matrixmult.cpp
        src/matrixtransposition.cpp
        src/matrixequal.cpp)
