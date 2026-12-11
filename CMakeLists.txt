cmake_minimum_required(VERSION 3.14)
project(MyRaylibGame)

# Set C or C++ standard
set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

include(FetchContent)

# Automatically download and build raylib
FetchContent_Declare(
    raylib
    GIT_REPOSITORY https://github.com/raysan5/raylib.git
    GIT_TAG 5.5
    GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(raylib)

# Point to all your .cpp source files in the root folder
add_executable(${PROJECT_NAME} main.cpp Location.cpp Player.cpp)
target_link_libraries(${PROJECT_NAME} raylib)

# Required system frameworks on macOS
if(APPLE)
    target_link_libraries(${PROJECT_NAME} "-framework IOKit" "-framework Cocoa" "-framework OpenGL")
endif()
