#define GLFW_INCLUDE_VULKAN
#include <glfw/glfw3.h>

#include <print>

#include "tools.hpp"
#include "window.hpp"

Window::Window() {
    if(!glfwInit()){
        debugPrint("Window failed to initialize... exiting");
        return; // todo actually exit
    }

    glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
    glfwWindowHint(GLFW_RESIZABLE, GLFW_FALSE);
}

Window& Window::setDimensions(WindowDimensions dims){
    m_dimensions = dims;
}

Window& Window::setVSync(bool vsync){
    m_vsync = vsync;
}

Window& Window::setTitle(const char* name){
    m_name = const_cast<char*>(name);
}

void Window::create(){
    m_windowData = glfwCreateWindow(m_dimensions.width, m_dimensions.height, m_name, nullptr, nullptr);
}

Window::~Window(){
    if(m_windowData)
        glfwDestroyWindow((GLFWwindow*)m_windowData);

    glfwTerminate();
}