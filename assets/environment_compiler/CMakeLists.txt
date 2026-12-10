cmake_minimum_required(VERSION 3.28)

add_library(shuttle_environment_compiler STATIC
        include/assets/environment_compiler/cpu_ibl_generator.hpp)

target_sources(
    shuttle_environment_compiler
    PRIVATE
        src/environment_compiler.cpp
        src/environment_baker.cpp
        src/compiled_environment_blob_writer.cpp)

target_include_directories(
    shuttle_environment_compiler
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
    PRIVATE
        ${PROJECT_SOURCE_DIR}/external/stb
        ${CMAKE_CURRENT_SOURCE_DIR}/src
        ${CMAKE_CURRENT_SOURCE_DIR}/../formats/include
        ${CMAKE_CURRENT_SOURCE_DIR}/../texture_compiler/include
        ${CMAKE_CURRENT_SOURCE_DIR}/../core/include
        ${Vulkan_INCLUDE_DIRS})

target_link_libraries(
    shuttle_environment_compiler
    PUBLIC
        shuttle_asset_formats
        shuttle_texture_compiler
        shuttle_asset_core)

target_compile_features(shuttle_environment_compiler PUBLIC cxx_std_23)
