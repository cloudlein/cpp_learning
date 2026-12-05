cmake_minimum_required(VERSION 4.4)
project(cpp_learning)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Automatically detect all .cpp files in root and src/ (including subfolders)
file(GLOB ROOT_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")
file(GLOB_RECURSE SRC_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp")
set(ALL_SOURCES ${ROOT_SOURCES} ${SRC_SOURCES})

# Create one runnable target per .cpp file
foreach(SRC_FILE ${ALL_SOURCES})
    file(RELATIVE_PATH REL_PATH "${CMAKE_CURRENT_SOURCE_DIR}" "${SRC_FILE}")
    string(REGEX REPLACE "^src/" "" REL_PATH "${REL_PATH}")
    string(REGEX REPLACE "\\.cpp$" "" TARGET_NAME "${REL_PATH}")
    string(REGEX REPLACE "[^a-zA-Z0-9_-]" "_" TARGET_NAME "${TARGET_NAME}")
    add_executable(${TARGET_NAME} "${SRC_FILE}"
            src/objects_and_variables.cpp
            src/variable_assignment_and_initialization.cpp)
endforeach()
