cmake_minimum_required(VERSION 3.31)
project(Proj_Notes)

set(CMAKE_CXX_STANDARD 20)

find_package(SDL3 REQUIRED CONFIG)

add_executable(Proj_Notes main.cpp
        GUI.cpp
        GUI.h
        WindowProperties.h
        TextHandler.cpp
        TextHandler.h
        GUIMain.h)


target_link_libraries(Proj_Notes PRIVATE SDL3::SDL3)