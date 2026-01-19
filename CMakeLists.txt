cmake_minimum_required(VERSION 3.23)
project(Engine00)
add_executable(
    Engine00 
        vendor/glad/src/glad.c
        ${SOURCES}
)
        
target_link_libraries(
    Engine00
        PRIVATE
            # ${CMAKE_SOURCE_DIR}/vendor/glfw32/lib-static-ucrt/glfw3.dll
            ${CMAKE_SOURCE_DIR}/vendor/glfw/lib-mingw-w64/libglfw3.a
            # ${CMAKE_SOURCE_DIR}/vendor/glfw/lib-static-ucrt/glfw3dll.lib
)

target_sources(
    Engine00
        PRIVATE
            src/Main.cpp
            src/Window.cpp
            src/Engine.cpp
            src/Input.cpp
            src/OpenGLBackend.cpp

)

target_include_directories(
    Engine00 
        PRIVATE 
            ${CMAKE_SOURCE_DIR}/src
            ${CMAKE_SOURCE_DIR}/vendor/glfw/include
            ${CMAKE_SOURCE_DIR}/vendor/glad/include
)