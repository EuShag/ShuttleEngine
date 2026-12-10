#pragma once

#include "../intermediate/imported_scene.hpp"
#include "../texture/scene_texture_compiler.hpp"

#include <assets/formats/material.hpp>

namespace shuttle::assets::scene_compiler
{
struct MaterialBuildResult
{
    std::vector<formats::material::MaterialInfo> materials;

    std::vector<int32_t> importedToCompiledMaterial;
};

class MaterialBuilder
{
  public:
    [[nodiscard]]
    static MaterialBuildResult build(const ImportedScene& scene, const SceneTextureCompilerResult& textures);
};
} // namespace shuttle::assets::scene_compiler