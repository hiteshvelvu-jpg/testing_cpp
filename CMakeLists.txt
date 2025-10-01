
cmake_minimum_required(VERSION 3.5)
project(demo_project)

add_executable(demo_project
    main.cpp
    math_utils.cpp
    string_utils.cpp
    file_utils.cpp
    network_utils.cpp
    data_structures.cpp
    extra_module.cpp
)

target_include_directories(demo_project PRIVATE ${CMAKE_SOURCE_DIR})
