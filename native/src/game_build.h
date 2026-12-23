#pragma once
#include <cstdint>

namespace ac8_build {
// Steam Build 27079173. The launcher also checks the EXE SHA-256.
inline constexpr unsigned steam_build = 27079173;
inline constexpr unsigned pe_timestamp = 0x6B0FA083;
inline constexpr unsigned image_size = 0x217A4000;
inline constexpr std::uintptr_t input = 0x4D29700;
inline constexpr std::uintptr_t camera_update = 0x70B4480;
inline constexpr std::uintptr_t camera_table = 0xC9DE080;
inline constexpr unsigned camera_update_slot = 241;
inline constexpr std::uintptr_t camera_cache_getter = 0x48ED0F0;
inline constexpr std::uintptr_t actor_location_exec = 0x3FC9EA0;
inline constexpr std::uintptr_t helmet_select = 0x7287250;
inline constexpr std::uintptr_t helmet_release_return = 0x7D65EB0;
}
