cmake_minimum_required(VERSION 3.15)
project(BreakEm)

add_subdirectory(gameRound)

set(SOURCES src/Main.cpp)

add_executable(BreakEm ${SOURCES})

target_link_libraries(BreakEm gameRound)