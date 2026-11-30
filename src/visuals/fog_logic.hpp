#pragma once

namespace qlqpc::visuals
{
    inline constexpr int rdf_noworldmodel = 1;

    // Exclude 2D HUD projection.
    inline constexpr bool is_non_world_fog_context(bool projection_2d, int refdef_rdflags) noexcept
    {
        return projection_2d || ((refdef_rdflags & rdf_noworldmodel) != 0);
    }

    inline constexpr bool should_inject_custom_world_fog(
        int fog_num,
        bool projection_2d,
        int refdef_rdflags,
        int shader_fog_pass,
        float shader_sort) noexcept
    {
        return fog_num == 0 &&
               !is_non_world_fog_context(projection_2d, refdef_rdflags) &&
               shader_fog_pass != 0 &&
               shader_sort > 2.5f &&
               shader_sort < 14.0f;
    }
}
