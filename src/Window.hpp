#pragma once

namespace window {
    void Init();
    void SwapBuffers();
    void PollEvents();

    void* GetWindowPointer(); 
    int GetWidth();
    int GetHeight();
    bool WindowShouldClose();
}