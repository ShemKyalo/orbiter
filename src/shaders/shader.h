#ifndef SHADER_H
#define SHADER_H

#include <glm/glm.hpp>
#include <glm/gtc/matrix_transform.hpp>
#include <glm/gtc/type_ptr.hpp>

enum shaderOptions {

    /* 
     * constants for `loadShader` function to specify what type of shader
     * is being compiled.
     * Will be expanded for more shader support (if needed)
     */
    

    VERTEX_SHADER,
    FRAGMENT_SHADER,
};

class Shader {
    
    public:

        // assigns a shader ID using glCreateProgram, creates new Shader object
        Shader();   
        
        // compiles a given shader
        void loadShader(const char* shaderPath, shaderOptions shaderType);

        
        void useShader();

        // functions below are to set uniforms
        void setBool(const char* name, bool newValue) const;
        void setInt(const char* name, int newValue) const;
        void setFloat(const char* name, float newValue) const;
        void setMat4(const char* name, glm::mat4 newMatrix) const;

    private:
        unsigned int shaderID;
};

#endif