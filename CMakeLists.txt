cmake_minimum_required(VERSION 3.20)
project(CPU_Scheduler)

set(CMAKE_CXX_STANDARD 20)

add_executable(CPU_Scheduler main.cpp
        headers/Process.h
        src/Process.cpp
        headers/Policy.h

)

target_include_directories(CPU_Scheduler PRIVATE ${CMAKE_SOURCE_DIR}/headers)