#pragma once
#include <vulkan/vulkan.h>

namespace veng
{
    class Window;
    class VulkanRenderer
    {
    private:
        Window *window;
        VkInstance instance;

    private:
        void CreateInstance();

    public:
        VulkanRenderer();
        int Init(Window &window);
        ~VulkanRenderer();
    };
}