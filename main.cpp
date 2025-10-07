#include "Application.h"

int main(void)
{
	Application* app = new Application();

	app->initialization(); // OpenGL
	app->createShaders();
	app->createModels();
	app->createScenes();
	app->run(); // Rendering

	return 0;
}
