cmake_minimum_required(VERSION 4.3)
project(06_Cesar)

set(CMAKE_CXX_STANDARD 20)

add_executable(06_Cesar main.cpp
        encrypt.h
        encrypt.cpp
        decrypt.h
        decrypt.cpp
        userInteractions.h
        userInteractions.cpp)
