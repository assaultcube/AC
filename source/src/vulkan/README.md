# Vulkan renderer backend

This directory is the isolated Vulkan backend for the AssaultCube renderer migration.

## Migration rules

- Keep the existing OpenGL renderer working while Vulkan is developed.
- Do not change gameplay, world formats, networking, input, or audio as part of renderer work.
- Keep SDL2 as the window and input layer.
- Add Vulkan incrementally and only switch rendering paths after each milestone is verified.

## Planned milestones

1. Bootstrap: instance, SDL Vulkan surface, physical/logical device, queues, swapchain.
2. First frame: image views, render pass or dynamic rendering, graphics pipeline, command buffers, synchronization, present.
3. Resource layer: buffers, images, samplers, shader modules, descriptor management.
4. World geometry and textures.
5. Models, particles, lighting, and HUD.
6. Validation, profiling, and default-backend selection.

## Compatibility note

The current project uses the Win32 Visual Studio configuration and bundled SDL 2.0.14 headers. Confirm the Vulkan SDK libraries and loader architecture match the selected build target before linking. The current SDL Vulkan header is present in `source/include/SDL_vulkan.h`.

This scaffold is intentionally not wired into the Visual Studio project yet. The first implementation step must verify SDK paths and x86/x64 library availability, then add the backend to the project without disturbing OpenGL.
