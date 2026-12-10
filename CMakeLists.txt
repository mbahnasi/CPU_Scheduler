cmake_minimum_required(VERSION 3.20)
project(CPU_Scheduler)

set(CMAKE_CXX_STANDARD 20)

file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS src/*.cpp)

add_executable(CPU_Scheduler ${SOURCES}
)

target_include_directories(CPU_Scheduler PRIVATE ${CMAKE_SOURCE_DIR}/headers)