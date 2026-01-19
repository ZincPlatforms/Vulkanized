cmake_minimum_required(VERSION 3.20)

project(Vulkanized)
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Vulkan REQUIRED)
add_subdirectory(outside/glfw)

add_library(vulkanized STATIC
    vulkanized/pulkan.cpp
)

target_link_libraries(vulkanized PRIVATE Vulkan::Vulkan)

add_executable(app
    app/main.cpp
)

target_link_libraries(app PRIVATE vulkanized Vulkan::Vulkan)
target_include_directories(app PRIVATE vulkanized)