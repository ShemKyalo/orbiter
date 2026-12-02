#include <glad/glad.h>
#include <string>
#include <fstream>
#include <sstream>
#include <iostream>

#include "shaders/shader.h"

Shader::Shader() {
    shaderID = glCreateProgram();
}

void Shader::loadShader(const char* shaderPath, shaderOptions shaderType) {
    std::string shaderStr;
    std::ifstream shaderFile;
    std::stringstream shaderStream;

    const char* shaderCode;
    unsigned int shader;
    int success;
    char infoLog[512];

    shaderFile.exceptions(std::ifstream::failbit | std::ifstream::badbit);

    try {
        shaderFile.open(shaderPath);
        shaderStream << shaderFile.rdbuf();
        shaderFile.close();

        shaderStr = shaderStream.str();
    }

    catch (std::ifstream::failure e) {
        std::cout << "ERROR: FILE " << shaderPath << " NOT SUCCESSFULLY READ\n";
    }

    shaderCode = shaderStr.c_str();

    // can be expanded to include other shader types
    switch (shaderType) {
		case VERTEX_SHADER:
			shader = glCreateShader(GL_VERTEX_SHADER);
			break;
		case FRAGMENT_SHADER:
			shader = glCreateShader(GL_FRAGMENT_SHADER);
			break;
		default:
			std::cout << "ERROR: INVALID SHADER TYPE\n";
			return;
		}

    glShaderSource(shader, 1, &shaderCode, NULL);
    glCompileShader(shader);
    glGetShaderiv(shader, GL_COMPILE_STATUS, &success);

    if (!success) {
        glGetShaderInfoLog(shader, 512, NULL, infoLog);
        std::cout << "ERROR: SHADER COULD NOT BE COMPILED: " << shaderPath << "\n" << infoLog << "\n";
        glDeleteShader(shader);
        return;
    }

    glAttachShader(shaderID, shader);
    glLinkProgram(shaderID);
    glGetProgramiv(shaderID, GL_LINK_STATUS, &success);

    if (!success) {
        glGetProgramInfoLog(shaderID, 512, NULL, infoLog);
        std::cout << "ERROR: SHADER PROGRAM LINKING FAILED\n" << infoLog << "\n";
    }

    glDeleteShader(shader);
}

void Shader::useShader() {
    glUseProgram(shaderID);
}

void Shader::setBool(const char* name, bool newValue) const {
    glUniform1i(glGetUniformLocation(shaderID, name), (int)newValue);
}

void Shader::setInt(const char* name, int newValue) const {
    glUniform1i(glGetUniformLocation(shaderID, name), newValue);
}

void Shader::setFloat(const char* name, float newValue) const {
    glUniform1f(glGetUniformLocation(shaderID, name), newValue);
}

void Shader::setMat4(const char* name, glm::mat4 matrix) const {
    glUniformMatrix4fv(glGetUniformLocation(shaderID, name), 1, GL_FALSE, glm::value_ptr(matrix));
}