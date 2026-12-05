cmake_minimum_required(VERSION 3.20)
project(CPU_Scheduler)

set(CMAKE_CXX_STANDARD 20)

add_executable(CPU_Scheduler
        src/main.cpp
        headers/Process.h
        src/Process.cpp
        headers/Policy.h
        headers/Simulator.h

)

target_include_directories(CPU_Scheduler PRIVATE ${CMAKE_SOURCE_DIR}/headers)