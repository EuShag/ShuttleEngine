#pragma once

#include <assets/environment_compiler/compiled_environment.hpp>

#include <filesystem>
#include <optional>

#include "cpu_ibl_generator.hpp"

namespace shuttle::assets::environment_compiler
{
class EnvironmentCompiler
{
  public:
    [[nodiscard]]
    static std::optional<CompiledEnvironment> compile(const std::filesystem::path &hdrFile, engine::ibl::IblGenerationSettings const &settings);
};
} // namespace shuttle::assets::environment_compiler