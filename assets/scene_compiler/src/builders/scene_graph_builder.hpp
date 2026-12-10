#pragma once

#include "../intermediate/imported_scene.hpp"
#include "geometry_builder.hpp"
#include "material_builder.hpp"

#include "assets/formats/scene.hpp"

namespace shuttle::assets::scene_compiler
{
struct SceneGraphBuildResult
{
    std::vector<formats::scene::SceneNode> nodes;

    std::vector<formats::scene::NodeLevelRange> levels;

    std::vector<formats::scene::Transform> transforms;

    std::vector<formats::scene::GpuDrawableObject> drawableObjects;

    std::vector<int32_t> importedNodeToRuntimeNode;
};

class SceneGraphBuilder
{
  public:
    [[nodiscard]]
    static SceneGraphBuildResult build(const ImportedScene& scene, const GeometryBuildResult& geometry,
                                       const MaterialBuildResult& materials);
};
} // namespace shuttle::assets::scene_compiler
