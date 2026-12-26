
cmake_minimum_required(VERSION 3.15)

project(BreakoutGame LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    glfw
    GIT_REPOSITORY https://github.com/glfw/glfw.git
    GIT_TAG 3.4
)

FetchContent_MakeAvailable(glfw)

find_package(OpenGL REQUIRED)

add_executable(BreakoutGame
    src/main.cpp
    src/Game.cpp
    src/GameObject.cpp
    src/Paddle.cpp
    src/Ball.cpp
    src/Brick.cpp
    src/BrickManager.cpp
)

target_include_directories(BreakoutGame PRIVATE include)

target_link_libraries(BreakoutGame PRIVATE
    glfw
    OpenGL::GL
)
