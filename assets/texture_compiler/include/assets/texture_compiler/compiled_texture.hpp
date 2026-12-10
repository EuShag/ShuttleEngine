#pragma once

#include <assets/formats/texture.hpp>

#include <cstdint>
#include <vector>

namespace shuttle::assets::texture_compiler
{
struct CompiledTexture
{
    std::vector<uint8_t> data;

    formats::texture::TextureMetadata metadata{};

    std::vector<formats::texture::TextureMipMetadata> mipMetadata;
};
} // namespace shuttle::assets::texture_compiler