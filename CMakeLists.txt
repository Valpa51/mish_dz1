cmake_minimum_required(VERSION 3.28)
project(OP_DL)

set(CMAKE_CXX_STANDARD 17)

add_executable(OP_DL main.cpp)

target_include_directories(OP_DL PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/lib/include)

target_link_libraries(OP_DL PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/lib/libOpaquePointer.dll.a)