#include <glfw_initialization.h>
#include <GLFW/glfw3.h>
#include <cstdlib>

namespace veng
{

	GlfwIntialization::GlfwIntialization()
	{
		if (glfwInit() != GLFW_TRUE)
			std::exit(EXIT_FAILURE);
	}

	GlfwIntialization::~GlfwIntialization()
	{
		glfwTerminate();
	}
}
