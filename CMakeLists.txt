cmake_minimum_required(VERSION 4.4)

project(proximity)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(PYBIND11_FINDPYTHON ON)

find_package(Python COMPONENTS Interpreter Development.Module REQUIRED)
find_package(pybind11 CONFIG REQUIRED)

pybind11_add_module(_proximity
        Src/Indices/shannon.cpp
)

target_include_directories(_proximity PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/Include")

install(TARGETS _proximity
        LIBRARY DESTINATION proximity
        RUNTIME DESTINATION proximity
)

install(
        FILES Python/__init__.py
        DESTINATION proximity
)