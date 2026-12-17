#pragma once
#include <filesystem>
#include <string>

namespace BetterEndfieldNext::CustomModel {
// Internal identifiers and logs carry UTF-8 text. Never use path::string() or
// path::generic_string(): both round-trip through the system ANSI code page
// and throw for non-ASCII paths on non-CJK locales.
inline std::string PathUtf8(const std::filesystem::path& path) {
    const auto bytes=path.u8string();
    return std::string(reinterpret_cast<const char*>(bytes.data()),bytes.size());
}
}
