#include "vk_renderer.h"

VulkanRenderer::VulkanRenderer()
    : initialized(false),
      instance(VK_NULL_HANDLE),
      surface(VK_NULL_HANDLE),
      physicaldevice(VK_NULL_HANDLE),
      device(VK_NULL_HANDLE),
      graphicsqueue(VK_NULL_HANDLE),
      presentqueue(VK_NULL_HANDLE),
      swapchain(VK_NULL_HANDLE)
{
}

VulkanRenderer::~VulkanRenderer()
{
    shutdown();
}

bool VulkanRenderer::initialize(SDL_Window *window)
{
    (void)window;
    return false;
}

void VulkanRenderer::shutdown()
{
    initialized = false;
}

bool VulkanRenderer::isinitialized() const
{
    return initialized;
}
