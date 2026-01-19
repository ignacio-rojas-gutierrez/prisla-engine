#include "Window.hpp"

#include <iostream>
#include <glad/glad.h>
#include <GLFW/glfw3.h>

namespace window {
    GLFWwindow* g_ptr_window = nullptr;

    void framebuffer_size_callback(GLFWwindow* p_window, int width, int height);
    void key_callback(GLFWwindow* p_window, int key, int scancode, int action, int mode);

    void Init() {
        if(!glfwInit()) {
            std::cout << "GLFW Initialization Failed" << std::endl;
            return;
        }

        // Window creation
        glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
        glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
        glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

        g_ptr_window = glfwCreateWindow(800, 600, "Engine00", nullptr, nullptr);

        if (g_ptr_window == NULL) {
            std::cout << "Window Creation Failed" << std::endl;
            return;
        }



        // set GLFW callbacks
        glfwSetFramebufferSizeCallback(g_ptr_window, framebuffer_size_callback);
        glfwSetKeyCallback(g_ptr_window, key_callback);

    }


    void SwapBuffers()
    {
        glfwSwapBuffers(g_ptr_window);
    }

    void PollEvents() {
        glfwPollEvents();
    }

    // Getters
    int GetWidth() {
        int width;
        glfwGetWindowSize(g_ptr_window, &width, nullptr);
        return width;
    }

    int GetHeight() {
        int height;
        glfwGetWindowSize(g_ptr_window, nullptr, &height);
        return height;
    }
    
    void* GetWindowPointer() {
        return g_ptr_window;
    }

    bool WindowShouldClose() {
        return glfwWindowShouldClose(g_ptr_window);
    }


    // GLFW Callbacks
    void framebuffer_size_callback(GLFWwindow* p_window, int width, int height) {
        glViewport(0, 0, width, height);
    }

    void key_callback(GLFWwindow* p_window, int key, int scancode, int action, int mode) {
        if (key == GLFW_KEY_ESCAPE) {
            glfwSetWindowShouldClose(p_window, true);
        }
    }
}