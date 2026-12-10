#pragma once

#include "../../include/assets/scene_compiler/compiled_scene.hpp"

#include <filesystem>

namespace shuttle::assets::scene_compiler
{
class CompiledSceneBlobWriter
{
  public:
    [[nodiscard]]
    static bool write(const CompiledScene& scene, const std::filesystem::path& outputPath);
};
} // namespace shuttle::assets::scene_compiler