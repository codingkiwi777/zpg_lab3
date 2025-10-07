#include "ShaderProgram.h"
#include "Shader.h"
#include <glm/gtc/type_ptr.hpp>
#include <stdio.h>

ShaderProgram::ShaderProgram(Shader* vertexShader, Shader* fragmentShader)
{
    programID = glCreateProgram();

    glAttachShader(programID, vertexShader->getID());
    glAttachShader(programID, fragmentShader->getID());
    glLinkProgram(programID);

    // Kontrola linkování
    GLint status;
    glGetProgramiv(programID, GL_LINK_STATUS, &status);
    if (status == GL_FALSE)
    {
        GLint infoLogLength;
        glGetProgramiv(programID, GL_INFO_LOG_LENGTH, &infoLogLength);
        GLchar* strInfoLog = new GLchar[infoLogLength + 1];
        glGetProgramInfoLog(programID, infoLogLength, NULL, strInfoLog);
        fprintf(stderr, "Linker failure: %s\n", strInfoLog);
        delete[] strInfoLog;
    }
}

void ShaderProgram::use()
{
    glUseProgram(programID);
}

GLuint ShaderProgram::getID() const
{
    return programID;
}

void ShaderProgram::setMatrix4fv(const char* name, const glm::mat4& matrix)
{
    GLint location = glGetUniformLocation(programID, name);
    glUniformMatrix4fv(location, 1, GL_FALSE, glm::value_ptr(matrix));
}

void ShaderProgram::setFloat(const char* name, float value)
{
    GLint location = glGetUniformLocation(programID, name);
    glUniform1f(location, value);
}

void ShaderProgram::setVec3(const char* name, const glm::vec3& vector)
{
    GLint location = glGetUniformLocation(programID, name);
    glUniform3fv(location, 1, glm::value_ptr(vector));
}

void ShaderProgram::setInt(const char* name, int value)
{
    GLint location = glGetUniformLocation(programID, name);
    glUniform1i(location, value);
}
