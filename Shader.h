#pragma once
#ifndef SHADER_H
#define SHADER_H

#include <GL/glew.h>

class Shader
{
private:
    GLuint shaderID;
    GLenum shaderType;

public:
    Shader(const char* shaderCode, GLenum type);

    GLuint getID() const;
    GLenum getType() const;
};

#endif
