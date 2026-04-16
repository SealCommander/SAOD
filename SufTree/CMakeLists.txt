cmake_minimum_required(VERSION 3.10)
project(SufTree VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(SufTree STATIC
        src/SuffixTree.cpp
        src/STLink.cpp
)

target_include_directories(SufTree
        PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
)

if(MSVC)
    target_compile_options(SufTree PRIVATE /W4)
else()
    target_compile_options(SufTree PRIVATE -Wall -Wextra -Wpedantic)
endif()

install(
        TARGETS SufTree
        LIBRARY DESTINATION lib
        ARCHIVE DESTINATION lib
        RUNTIME DESTINATION bin
)

install(
        DIRECTORY include
        DESTINATION include
)