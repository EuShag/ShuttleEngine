#pragma once

#include "geometry_builder.hpp"
#include "material_builder.hpp"
#include "scene_graph_builder.hpp"
#include "lighting_builder.hpp"

#include "../texture/scene_texture_compiler.hpp"

#include "../../include/assets/scene_compiler/compiled_scene.hpp"

namespace shuttle::assets::scene_compiler
{
class SceneBuilder
{
  public:
    [[nodiscard]]
    static CompiledScene build(SceneTextureCompilerResult textures, MaterialBuildResult materials,
                               GeometryBuildResult geometry,
                               SceneGraphBuildResult sceneGraph, LightingBuildResult lighting);
};
} // namespace shuttle::assets::scene_compiler
