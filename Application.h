#ifndef APPLICATION_H
#define APPLICATION_H

#include <GL/glew.h>
#include <GLFW/glfw3.h>
#include <vector>

using namespace std;

class Shader;
class ShaderProgram;
class Model;
class Transformation;
class DrawableObject;
class Scene;

class Application
{
private:
    GLFWwindow* window;

    // shaders
    Shader* vertexShader;
    Shader* fragmentShader1;
    Shader* fragmentShader2;

    // shader programs
    ShaderProgram* shaderProgram1;
    ShaderProgram* shaderProgram2;

    // models
    Model* model1;
    Model* model2;
    Model* model3;
    Model* modelSuziFlat;
    Model* modelSuziSmooth;
    Model* modelTree;
    Model* modelBushes;
    Model* modelGift;

    // scenes
    vector<Scene*> scenes;
    int activeSceneIndex;


    // other variables
    double clickX, clickY;
    float rotationAngle;

public:
    Application();

    void initialization();
    void createShaders();
    void createModels();
    void createScenes();
    void run();

    void key_callback(GLFWwindow* window, int key, int scancode, int action, int mods);

    void error_callback(int error, const char* description);
    void window_focus_callback(GLFWwindow* window, int focused);
    void window_iconify_callback(GLFWwindow* window, int iconified);
    void window_size_callback(GLFWwindow* window, int width, int height);
    void cursor_pos_callback(GLFWwindow* window, double mouseX, double mouseY);
    void mouse_button_callback(GLFWwindow* window, int button, int action, int mode);
};

#endif
