#ifndef AC_VK_RENDERER_H
#define AC_VK_RENDERER_H

#include <vulkan/vulkan.h>
#include <SDL.h>
#include <SDL_vulkan.h>

class VulkanRenderer
{
public:
    VulkanRenderer();
    ~VulkanRenderer();

    VulkanRenderer(const VulkanRenderer &) = delete;
    VulkanRenderer &operator=(const VulkanRenderer &) = delete;

    bool initialize(SDL_Window *window);
    void shutdown();

    bool isinitialized() const;

private:
    bool initialized;

    VkInstance instance;
    VkSurfaceKHR surface;
    VkPhysicalDevice physicaldevice;
    VkDevice device;
    VkQueue graphicsqueue;
    VkQueue presentqueue;
    VkSwapchainKHR swapchain;
};

#endif
