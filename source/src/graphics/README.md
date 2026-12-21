# AssaultCube Graphics Upgrade

This branch improves the existing OpenGL renderer incrementally while preserving the original gameplay systems and the current Win32 build.

## Compatibility rules

- Keep the existing OpenGL renderer operational during each stage.
- Do not change movement, weapons, maps, bots, networking, or game rules as part of renderer work.
- Keep optional visual features guarded by detected OpenGL capabilities.
- Preserve user configuration variables and provide conservative defaults.
- Build and test each change before moving to the next renderer feature.

## Milestones

1. Texture filtering and material quality.
2. Particle and weapon effects.
3. Lighting and shadow improvements where supported by the current renderer.
4. Water, smoke, and reflection improvements.
5. Performance profiling and cleanup.

## First change

The default anisotropic filtering level is set to 4x. The existing capability check remains in place, so the setting is applied only when `GL_EXT_texture_filter_anisotropic` is supported. The existing `aniso` configuration variable still allows users to select another value up to the detected hardware limit.

This is a small compatibility-first improvement, not a renderer rewrite. It must be built and visually tested on the target machine before further graphics changes are layered on top.
