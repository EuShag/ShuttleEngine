add_library(shuttle_scene_compiler STATIC)

target_sources(
    shuttle_scene_compiler
    PRIVATE
        # facade
        src/scene_compiler.cpp
        # importers
        src/importers/assimp/assimp_scene_importer.cpp
        # texture
        src/texture/scene_texture_resolver.cpp
        src/texture/scene_texture_compiler.cpp
        # builders
        src/builders/geometry_builder.cpp
        src/builders/material_builder.cpp
        src/builders/scene_graph_builder.cpp
        src/builders/scene_builder.cpp
        src/builders/lighting_builder.cpp
        # serialization
        src/serialization/compiled_scene_blob_writer.cpp)

target_include_directories(
    shuttle_scene_compiler
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/src
        ${Vulkan_INCLUDE_DIRS}
        ${CMAKE_CURRENT_SOURCE_DIR}/../formats/include
        ${CMAKE_CURRENT_SOURCE_DIR}/../texture_compiler/include
        ${CMAKE_CURRENT_SOURCE_DIR}/../core/include
        ${PROJECT_SOURCE_DIR}/external/stb
        ${PROJECT_SOURCE_DIR}/external/mio/single_include)

target_link_libraries(
    shuttle_scene_compiler
    PUBLIC
        shuttle_asset_formats
        shuttle_texture_compiler
    PRIVATE
        assimp
        meshoptimizer)

target_compile_features(shuttle_scene_compiler PUBLIC cxx_std_23)
