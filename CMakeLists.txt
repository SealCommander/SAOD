cmake_minimum_required(VERSION 3.27)
project(SAOD)

set(CMAKE_CXX_STANDARD 20)

add_subdirectory(SufTree)

add_executable(modules
        1/modules.cpp
        1/utils.cpp
)

add_executable(in-out
        1/in-out.cpp
)

add_executable(hello
        1/hello.cpp
)

add_executable(pointer
        2/pointer.cpp
        1/utils.cpp
)

add_executable(arrays
        2/arrays.cpp
        1/utils.cpp
)

add_executable(strings
        2/strings.cpp
        1/utils.cpp
)

add_executable(complex
        3/Complex.h
        3/main.cpp
)

add_executable(Strings
        4/main.cpp
        4/Str.h
)

add_executable(6a
        6a/main.cpp
        6a/Str.h
        6a/_str.h
)

add_executable(6
        6/main.cpp
)

target_link_libraries(6 PRIVATE SufTree)