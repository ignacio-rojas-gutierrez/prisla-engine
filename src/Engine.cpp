#include "Engine.hpp"

#include "Window.hpp"
#include "OpenGLBackend.hpp"

namespace engine {
    void* g_ptr_window = nullptr;

    void Load();
    void Loop();

    void Init() {
        window::Init(); 
        g_ptr_window = window::GetWindowPointer();
        opengl_backend::Init(g_ptr_window);
        
        Load();
        Loop();
    }

    void Load() {
        glClearColor(0.7f, 0.3f, 0.3f, 1.0f);
    }

    void Loop() {
        while (!window::WindowShouldClose()) {
            /* perform rendering here */
            glClear(GL_COLOR_BUFFER_BIT);

            /* Buffer swap and event polling*/
            window::SwapBuffers();
            window::PollEvents();
        }
    }
}