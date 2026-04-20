#include <glfw/glfw3.h>
#include <glfw_initialization.h>
#include <glfw_window.h>
#include <cstdint>
#include <vulkan_renderer.h>

veng::VulkanRenderer vulkanRenderer;

std::int32_t main(std::int32_t argc, char* argv[])
{
	const veng::GlfwIntialization  _glfw;

	veng::Window window("Vulkan Engine", { 800, 600 });
	window.TryMoveToMonitor(1);
	if (vulkanRenderer.Init(window) == EXIT_FAILURE)
	{
		return EXIT_FAILURE;
	}

	while (!window.ShouldClose())
	{
		glfwPollEvents();
	}
	return EXIT_SUCCESS;
}