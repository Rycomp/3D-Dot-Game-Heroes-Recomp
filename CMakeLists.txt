cmake_minimum_required(VERSION 3.20)

project(DotForge
    VERSION 0.1.0
    DESCRIPTION "Independent C++ research project for a native PC recompile"
    LANGUAGES CXX
)

add_executable(dotforge
    src/main.cpp
)

target_compile_features(dotforge PRIVATE cxx_std_17)

set_target_properties(dotforge PROPERTIES
    CXX_EXTENSIONS OFF
)

if(MSVC)
    target_compile_options(dotforge PRIVATE /W4 /permissive-)
else()
    target_compile_options(dotforge PRIVATE -Wall -Wextra -Wpedantic)
endif()
