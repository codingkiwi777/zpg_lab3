#include "Transformation.h"

Transformation::Transformation()
{
    matrix = glm::mat4(1.0f); // identity matrix (jednotkova matice)
}

glm::mat4 Transformation::getMatrix()
{
    return matrix;
}
