cmake_minimum_required(VERSION 3.10)
project(ZooERP CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
include_directories(include)
include_directories(${CMAKE_SOURCE_DIR}/third_party/boost-di/di-1.3.0/include)
set(SOURCES
    src/Animal.cpp
    src/Chair.cpp
    src/CleanTool.cpp
    src/Herbo.cpp
    src/main.cpp
    src/Monkey.cpp
    src/Predator.cpp
    src/Rabbit.cpp
    src/Thing.cpp
    src/Tiger.cpp
    src/VetClinic.cpp
    src/Wolf.cpp
    src/Zoo.cpp
)
add_executable(ZooApp ${SOURCES})