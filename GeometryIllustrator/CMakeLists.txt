cmake_minimum_required(VERSION 3.25)

set(CMAKE_TOOLCHAIN_FILE "C:/vcpkg/scripts/buildsystems/vcpkg.cmake" CACHE STRING "vcpkg toolchain")

project(GeometryIllustrator LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# AUTOMATISCHE SUCHE: Holt alle .cpp und .h Dateien aus dem aktuellen Ordner und Unterordnern
file(GLOB SOURCES 
"${CMAKE_CURRENT_SOURCE_DIR}/*.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/*.h"
    "${CMAKE_CURRENT_SOURCE_DIR}/Common/*.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/Common/*.h"
    "${CMAKE_CURRENT_SOURCE_DIR}/Geometries/*.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/Geometries/*.h"
    "${CMAKE_CURRENT_SOURCE_DIR}/Renderers/*.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/Renderers/*.h"
    "${CMAKE_CURRENT_SOURCE_DIR}/Utils/*.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/Utils/*.h"
)

# Erstellt die Executable mit den gefundenen Dateien
add_executable(${PROJECT_NAME} ${SOURCES})

find_package(glfw3 CONFIG REQUIRED)
find_package(glad CONFIG REQUIRED)

target_link_libraries(${PROJECT_NAME} PRIVATE 
    glfw
    glad::glad
    opengl32
)

# Fügt die Includes automatisch für alle Unterordner hinzu
target_include_directories(${PROJECT_NAME} PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})