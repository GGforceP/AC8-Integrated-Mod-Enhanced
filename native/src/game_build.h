#pragma once
#include <cstdint>

namespace ac8_build {
// Steam 1.02.000, Build 26581806. The launcher also checks the EXE SHA-256.
inline constexpr unsigned steam_build = 26581806;
inline constexpr unsigned pe_timestamp = 0x6AF3D2BA;
inline constexpr unsigned image_size = 0x215F4000;
inline constexpr std::uintptr_t input = 0x4D2E420;
inline constexpr std::uintptr_t camera_update = 0x70BB590;
inline constexpr std::uintptr_t camera_table = 0xC9E94E0;
inline constexpr unsigned camera_update_slot = 241;
inline constexpr std::uintptr_t camera_cache_getter = 0x48F1170;
inline constexpr std::uintptr_t actor_location_exec = 0x3FCD550;
inline constexpr std::uintptr_t helmet_select = 0x728E490;
inline constexpr std::uintptr_t helmet_release_return = 0x7D6EDC0;
}
