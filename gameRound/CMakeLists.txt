cmake_minimum_required(VERSION 3.15)
project(gameRound)

set(SOURCES
    src/Round.cpp
    src/AddOne.cpp
    src/ComplexModifier.cpp)

option(DEBUG "Debug mode" OFF)

add_library(gameRound ${SOURCES})

if(DEBUG)
    target_compile_definitions(gameRound PRIVATE DEBUG)
endif()

target_include_directories(gameRound PUBLIC include)