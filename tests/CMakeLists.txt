cmake_minimum_required(VERSION 3.16)
project(doli_tests)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)


find_package(Catch2 3 REQUIRED)
# These tests can use the Catch2-provided main
add_executable(doli_tests 
                tests.cc 
                tests_save.cc 
                ../src/Element.cc 
                ../src/ToDoList.cc
                ../src/ToDoSave.cc)
target_include_directories(doli_tests PRIVATE ../include)
target_link_libraries(doli_tests PRIVATE Catch2::Catch2WithMain)
