cmake_minimum_required(VERSION 3.10)
project(HelloWorld)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCE_DIR "${CMAKE_SOURCE_DIR}/src")
file(GLOB SOURCES "${SOURCE_DIR}/*.cpp")

add_executable( hello_world "${SOURCES}" )

