#include <vulkan_renderer.h>
#include <glfw_window.h>
#include <iostream>
#include <vulkan/vulkan_core.h>

namespace veng
{

    VulkanRenderer::VulkanRenderer()
    {
    }

    int VulkanRenderer::Init(Window &window)
    {
        this->window = &window;
        try
        {
            CreateInstance();
        }
        catch (const std::exception &e)
        {
            std::cerr << e.what() << '\n';
            return EXIT_FAILURE;
        }

        return 0;
    }

    void VulkanRenderer::CreateInstance()
    {
        VkInstanceCreateInfo  createInfo = {};
        createInfo.sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO;
    }

    VulkanRenderer::~VulkanRenderer()
    {
    }
}