#include "assets/scene_compiler/scene_compiler.hpp"

#include "importers/assimp/assimp_scene_importer.hpp"
#include "../include/assets/scene_compiler/compiled_scene.hpp"
#include "texture/scene_texture_resolver.hpp"
#include "builders/lighting_builder.hpp"
#include "builders/material_builder.hpp"
#include "builders/scene_builder.hpp"
#include "builders/scene_graph_builder.hpp"

namespace shuttle::assets::scene_compiler
{
std::optional<CompiledScene> SceneCompiler::compile(const std::filesystem::path& scenePath,
                                                    const SceneCompilerOptions& options)
{
    //
    // import
    //

    auto importedScene = AssimpSceneImporter::import(scenePath);

    if (!importedScene)
    {
        return std::nullopt;
    }

    //
    // texture resolving
    //

    SceneTextureResolver::resolve(*importedScene, scenePath.parent_path(), options.textureResolverOptions);

    //
    // textures
    //
    // textures
    //

    SceneTextureCompilerResult textures = SceneTextureCompiler::compile(*importedScene, options.textureCompilerOptions);

    if (!textures.success)
    {
        return std::nullopt;
    }

    //
    // geometry
    //

    GeometryBuildResult geometry = GeometryBuilder::build(*importedScene, options.geometryOptions);

    if (!geometry.success)
    {
        return std::nullopt;
    }

    //
    // materials
    //

    MaterialBuildResult materials = MaterialBuilder::build(*importedScene, textures);

    //
    // scene graph
    //

    SceneGraphBuildResult graph = SceneGraphBuilder::build(*importedScene, geometry, materials);

    //
    // lighting
    //

    LightingBuildResult lighting = LightingBuilder::build(*importedScene);

    //
    // final scene
    //

    return SceneBuilder::build(std::move(textures), std::move(materials), std::move(geometry), std::move(graph),
                               std::move(lighting));
}
} // namespace shuttle::assets::scene_compiler
