cmake_minimum_required(VERSION 3.20)

project(DotForge
    VERSION 0.2.0
    DESCRIPTION "Independent C++ research project for PS3 static recompilation"
    LANGUAGES CXX
)

add_executable(dotforge
    src/main.cpp
    src/ppu_instruction.cpp
)

target_include_directories(dotforge PRIVATE include)
target_compile_features(dotforge PRIVATE cxx_std_17)

set_target_properties(dotforge PROPERTIES
    CXX_EXTENSIONS OFF
)

if(MSVC)
    target_compile_options(dotforge PRIVATE /W4 /permissive-)
else()
    target_compile_options(dotforge PRIVATE -Wall -Wextra -Wpedantic)
endif()

include(CTest)

if(BUILD_TESTING)
    add_executable(dotforge_tests
        tests/test_ppu_instruction.cpp
        src/ppu_instruction.cpp
    )
    target_include_directories(dotforge_tests PRIVATE include)
    target_compile_features(dotforge_tests PRIVATE cxx_std_17)

    if(MSVC)
        target_compile_options(dotforge_tests PRIVATE /W4 /permissive-)
    else()
        target_compile_options(dotforge_tests PRIVATE -Wall -Wextra -Wpedantic)
    endif()

    add_test(NAME ppu_instruction_decoder COMMAND dotforge_tests)
endif()
