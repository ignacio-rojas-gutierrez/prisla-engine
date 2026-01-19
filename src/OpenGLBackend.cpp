// Context Creation and OpenGL Functions Loading

#include "OpenGLBackend.hpp"

#include <iostream>
#include "GLFW/glfw3.h"
#include "Window.hpp"

namespace opengl_backend {
    void Init(void* p_ptr_window) {
        auto ptr_window = static_cast<GLFWwindow*>(p_ptr_window);

        glfwMakeContextCurrent(ptr_window);
        if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
            std::cout << "OpenGL Functions Loading Failed";
            return;
        }

        int width = window::GetWidth();
        int height = window::GetHeight();
        glViewport(0, 0, width, height);
    }
}