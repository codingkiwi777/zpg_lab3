#pragma once
#ifndef SHADERPROGRAM_H
#define SHADERPROGRAM_H

#include <GL/glew.h>
#include <glm/glm.hpp>

class Shader;

class ShaderProgram
{
private:
    GLuint programID;

public:
    ShaderProgram(Shader* vertexShader, Shader* fragmentShader);

    void use();
    GLuint getID() const;

    void setMatrix4fv(const char* name, const glm::mat4& matrix);
    void setFloat(const char* name, float value);
    void setVec3(const char* name, const glm::vec3& vector);
    void setInt(const char* name, int value);
};

#endif
