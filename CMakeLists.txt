cmake_minimum_required(VERSION 3.12)
project(mcp_multi_devices)

enable_testing()

enable_language(C)
set(CMAKE_C_STANDARD 99)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Set the default build type to Debug if not specified by the user on the command line
if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "Choose the build type (Debug, Release, etc.)" FORCE)
endif()

add_executable(mcp_multi_devices src/main.c)
target_include_directories(mcp_multi_devices PRIVATE /usr/local/include)
target_link_libraries(mcp_multi_devices PRIVATE /usr/local/lib/libmcp-over-mqtt.dylib)
