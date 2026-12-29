#pragma once

// Captured The Legend of Zelda: A Link Between Worlds PICA fragment register
// states for offline/on-console shader precompilation
// (shadercache/extra_fragment_states.txt).
//
// Seeding captured dialogue text combiner states (0x0E0=0x300, 0x104=0x61) and
// wall-merge combiner states (0x0E0=0x500, 0x104=0x8061, color_format=3) that
// static BCH/FLYT RomFS scanning does not discover on its own with priority
// weight=50000 before RunSwitchShaderPrecompileIfNeeded() lets the precompiler
// build them ahead of time.

#include <string_view>

namespace StarboardTitle {

inline constexpr std::string_view kAlbwExtraFragmentStatesManagedPrefix =
    "# albw-extra-fragment-states v";
inline constexpr std::string_view kAlbwExtraFragmentStatesBanner =
    "# albw-extra-fragment-states v2";

inline constexpr std::string_view kAlbwExtraFragmentStatesText =
    "# albw-extra-fragment-states v2\n"
    "albw_dlg_00 080=11001 0c0=ee30ee3 0c8=ff00f0f 0ca=10001 0d0=fff0fed 0d1=1 0d2=1 0d8=fff0fdf 0da=2 0e0=300 0f0=fff0fff 0f8=fff0fff 104=61 depth_write=0 weight=50000\n"
    "albw_dlg_01 080=11001 0c0=ee30ee3 0c1=2000 0c8=ff00f0f 0ca=10001 0d0=fff0fed 0d1=1 0d2=1 0d8=fff0fdf 0da=2 0e0=300 0f0=fff0fff 0f8=fff0fff 104=61 depth_write=0 weight=50000\n"
    "albw_wm_00 080=3 08f=1 0c0=34001e2 0c1=42002 0c2=10008 0c8=ee30ef2 0c9=20 0ca=10001 0d0=3ef03df 0d2=1 0d8=3ff033d 0da=1 0e0=500 0f0=33f0d0f 0f2=8 0f8=3ef0def 0fa=3 0fc=1 104=8061 color_format=3 weight=50000\n"
    "albw_wm_01 080=3 08f=1 0c0=34001e2 0c1=42002 0c2=10008 0c8=ee30ef2 0c9=20 0ca=10001 0d0=3ef03df 0d2=1 0d8=3ff033d 0da=1 0e0=500 0f0=33f0d0f 0f2=8 0f8=3ef0def 0fa=3 0fc=1 color_format=3 depth_write=0 weight=50000\n";

} // namespace StarboardTitle
