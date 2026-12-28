#pragma once

// Captured The Legend of Zelda: A Link Between Worlds PICA fragment register
// states for offline/on-console v9 shader precompilation
// (shadercache/extra_fragment_states.txt).
//
// ALBW's dialogue text renderer uses 2 four-stage TEV combiner states with
// combiner-buffer blending (0x0E0=0x300), alpha test (0x104=0x61), and
// depth_write=0 (f98435df0c0533b6 / 6b7aad54df0406d3) that static BCH/FLYT
// RomFS scanning does not discover on its own. Seeding these 2 captured states
// with priority weight=50000 before RunSwitchShaderPrecompileIfNeeded() lets
// recipe=9 precompile them ahead of time (uber=0, compiled on the console 0,
// read from the card 0).

#include <string_view>

namespace StarboardTitle {

inline constexpr std::string_view kAlbwExtraFragmentStatesManagedPrefix =
    "# albw-extra-fragment-states v";
inline constexpr std::string_view kAlbwExtraFragmentStatesBanner =
    "# albw-extra-fragment-states v1";

inline constexpr std::string_view kAlbwExtraFragmentStatesText =
    "# albw-extra-fragment-states v1\n"
    "albw_dlg_00 080=11001 0c0=ee30ee3 0c8=ff00f0f 0ca=10001 0d0=fff0fed 0d1=1 0d2=1 0d8=fff0fdf 0da=2 0e0=300 0f0=fff0fff 0f8=fff0fff 104=61 depth_write=0 weight=50000\n"
    "albw_dlg_01 080=11001 0c0=ee30ee3 0c1=2000 0c8=ff00f0f 0ca=10001 0d0=fff0fed 0d1=1 0d2=1 0d8=fff0fdf 0da=2 0e0=300 0f0=fff0fff 0f8=fff0fff 104=61 depth_write=0 weight=50000\n";

} // namespace StarboardTitle
