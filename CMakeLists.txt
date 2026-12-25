cmake_minimum_required(VERSION 3.16)
project(doli)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)


add_executable(doli src/Element.cc main.cc src/ToDoList.cc src/ToDoSave.cc)
target_include_directories(doli PRIVATE include)
