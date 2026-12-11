cmake_minimum_required(VERSION 3.14)
project(MyRaylibGame)

# Set C or C++ standard
set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

include(FetchContent)

# Automatically download and build raylib
FetchContent_Declare(
    raylib
    GIT_REPOSITORY https://github.com
    GIT_TAG 5.5
    GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(raylib)

# Point to your source files
add_executable(${PROJECT_NAME} src/main.cpp)
target_link_libraries(${PROJECT_NAME} raylib)

# Required system frameworks on macOS
if(APPLE)
    target_link_libraries(${PROJECT_NAME} "-framework IOKit" "-framework Cocoa" "-framework OpenGL")
endif()
