#pragma once

#include "../intermediate/imported_scene.hpp"

#include <assets/texture_compiler/compiled_texture.hpp>
#include <assets/scene_compiler/scene_compiler.hpp>

#include <cstdint>
#include <string>
#include <vector>

namespace shuttle::assets::scene_compiler{

    struct SceneTextureCompilerResult
{
    bool success = true;

    std::string errorMessage;

    std::vector<texture_compiler::CompiledTexture> textures;

    std::vector<int32_t> importedToCompiledTexture;
};

class SceneTextureCompiler
{
  public:
    [[nodiscard]]
    static SceneTextureCompilerResult compile(ImportedScene& scene, const SceneTextureCompilerOptions& options = {});
};
} // namespace shuttle::assets::scene_compiler