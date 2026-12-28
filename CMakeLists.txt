cmake_minimum_required(VERSION 3.20)

project(cmake_student_app
    VERSION 1.0
    DESCRIPTION "CMake Student App"
    LANGUAGES CXX
)

option(ENABLE_LOGGING "Print debug info" OFF)

add_subdirectory(lib)

add_executable(calc_app
 src/main.cpp
)

target_link_libraries(calc_app
PRIVATE calc_lib
)

if(ENABLE_LOGGING)
    target_compile_definitions(calc_app
    PRIVATE ENABLE_LOGGING
)

endif()