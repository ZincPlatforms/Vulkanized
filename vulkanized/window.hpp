#pragma once

#include "event.hpp"

struct WindowDimensions {
    int width;
    int height;
};

class Window : public EventListener {
public:
    Window();

    Window& setDimensions(WindowDimensions dims);
    Window& setVSync(bool vsync);
    Window& setTitle(const char* name);
    void create();

    ~Window();
private:
    WindowDimensions m_dimensions;
    char* m_name;
    void* m_windowData;
    bool m_vsync;
};