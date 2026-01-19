#include "Input.hpp"

#include "Window.hpp"
#include <GLFW/glfw3.h>

namespace input {
    /* Member Variables */ 
    GLFWwindow* g_ptr_window = nullptr;
    
    bool key_down[255];
    bool key_down_last_frame[255];

    /* Interface Functions Definition */ 
    void Init(void* p_ptr_window) {
        g_ptr_window = static_cast<GLFWwindow*>(p_ptr_window);
    }

    void Update() {
        // check each step of keys
        for (int i = 0; i < 342; i++) {
            key_down_last_frame[i] = key_down[i];

            if (glfwGetKey(g_ptr_window, i) == GLFW_PRESS) {
                key_down[i] = true;
            } else {
                key_down[i] = false;
            }
        }
        
    }

    /* Getters */
    bool KeyDown(int keycode) {
        return key_down[keycode] == true;
    }
}