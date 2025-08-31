cmake_minimum_required(VERSION 3.10)

project(HelloWorld)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCE_DIR "${CMAKE_SOURCE_DIR}/src")

message("The value of source_dir is: ${SOURCE_DIR}")

file(GLOB source_files "${SOURCE_DIR}/*.cpp")

message("List of files are: ${source_files}")

add_executable(HelloWorld ${source_files})