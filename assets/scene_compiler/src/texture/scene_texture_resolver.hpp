#pragma once

#include "assets/scene_compiler/scene_compiler.hpp"
#include "../intermediate/imported_scene.hpp"

#include <filesystem>

namespace shuttle::assets::scene_compiler
{

class SceneTextureResolver
{
  public:
    static void resolve(ImportedScene& scene, const std::filesystem::path& sourceDirectory,
                        const SceneTextureResolverOptions& options = {});
};
} // namespace shuttle::assets::scene_compiler