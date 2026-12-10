#pragma once

#include <assets/environment_compiler/compiled_environment.hpp>

#include <filesystem>

namespace shuttle::assets::environment_compiler
{
class CompiledEnvironmentBlobWriter
{
  public:
    [[nodiscard]]
    static bool write(const CompiledEnvironment& environment, const std::filesystem::path& outputPath);
};
} // namespace shuttle::assets::environment_compiler