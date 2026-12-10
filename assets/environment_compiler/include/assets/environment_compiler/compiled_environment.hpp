#pragma once

#include <assets/formats/environment.hpp>
#include <assets/texture_compiler/compiled_texture.hpp>

#include <vector>

namespace shuttle::assets::environment_compiler
{
struct CompiledEnvironment
{
    formats::environment::EnvironmentInfo info{};

    std::vector<texture_compiler::CompiledTexture> textures;
};
} // namespace shuttle::assets::environment_compiler