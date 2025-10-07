#include "Shader.h"
#include <stdio.h>
#include <stdlib.h>

Shader::Shader(const char* shaderCode, GLenum type)
{
    shaderType = type;
    shaderID = glCreateShader(type);

    glShaderSource(shaderID, 1, &shaderCode, NULL);
    glCompileShader(shaderID);

    // Kontrola kompilace
    GLint status;
    glGetShaderiv(shaderID, GL_COMPILE_STATUS, &status);
    if (status == GL_FALSE)
    {
        GLint infoLogLength;
        glGetShaderiv(shaderID, GL_INFO_LOG_LENGTH, &infoLogLength);
        GLchar* strInfoLog = new GLchar[infoLogLength + 1];
        glGetShaderInfoLog(shaderID, infoLogLength, NULL, strInfoLog);

        const char* strShaderType = (type == GL_VERTEX_SHADER) ? "vertex" : "fragment";
        fprintf(stderr, "Compile failure in %s shader:\n%s\n", strShaderType, strInfoLog);
        delete[] strInfoLog;
    }
}

GLuint Shader::getID() const
{
    return shaderID;
}

GLenum Shader::getType() const
{
    return shaderType;
}
