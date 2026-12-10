add_library(shuttle_texture_compiler STATIC)

target_sources(
    shuttle_texture_compiler
    PRIVATE
        src/texture_compiler.cpp
        ${PROJECT_SOURCE_DIR}/external/bc7enc_rdo/rgbcx.cpp
        ${PROJECT_SOURCE_DIR}/external/bc7enc_rdo/rgbcx.h
        src/ispc_texcomp/ispc_texcomp.cpp
        src/ispc_texcomp/gcc/kernel.o)

target_include_directories(
    shuttle_texture_compiler
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
    PRIVATE
        ${PROJECT_SOURCE_DIR}/external/stb
        ${PROJECT_SOURCE_DIR}/external/bc7enc_rdo/
        ${PROJECT_SOURCE_DIR}/external/tinyddsloader
        ${PROJECT_SOURCE_DIR}/external/ispc_texcomp
        ${PROJECT_SOURCE_DIR}/external/mio/single_include)

find_package(OpenMP)

if(OpenMP_CXX_FOUND)
    target_compile_options(shuttle_texture_compiler PUBLIC ${OpenMP_CXX_FLAGS})

    target_link_options(shuttle_texture_compiler PUBLIC ${OpenMP_CXX_FLAGS})

    target_link_libraries(shuttle_texture_compiler PUBLIC OpenMP::OpenMP_CXX)
endif()

target_link_libraries(
    shuttle_texture_compiler
    PUBLIC
        shuttle_asset_formats
        shuttle_asset_core
        shuttle_scene_compiler
        shuttle_environment_compiler
        OpenMP::OpenMP_CXX
    PRIVATE)

target_compile_features(shuttle_texture_compiler PUBLIC cxx_std_20)

add_dependencies(shuttle_texture_compiler)
