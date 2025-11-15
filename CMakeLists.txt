cmake_minimum_required(VERSION 3.10)
project(DroneIBag151 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(${PROJECT_SOURCE_DIR}/include)

set(SOURCES
    main.cpp
    src/APIDrone.cpp
    src/DroneController.cpp
    src/DroneInterface.cpp
    src/ConsoleLogger.cpp
)

add_executable(DroneIBag151 ${SOURCES})
