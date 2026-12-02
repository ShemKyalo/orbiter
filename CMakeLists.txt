cmake_minimum_required(VERSION 3.10)

project(Orbiter)

find_package(OpenGL REQUIRED)
find_package(glad CONFIG REQUIRED)
find_package(glfw3 CONFIG REQUIRED)
find_package(glm CONFIG REQUIRED)

add_executable(Orbiter 
    src/main.cpp
    src/shaders/Shader.cpp
    src/glad.c
    )

target_link_libraries(Orbiter PUBLIC ${OPENGL_LIBRARY} glfw glm::glm glad::glad)
