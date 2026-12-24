#include "autopilot.hpp"
#include <algorithm>
#include <cctype>

namespace autopilot {
bool is_rtx_tensor_capable(const std::string& adapter_name) {
    std::string lower = adapter_name;
    std::transform(lower.begin(), lower.end(), lower.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return lower.find("rtx 30") != std::string::npos ||
           lower.find("rtx 40") != std::string::npos ||
           lower.find("rtx 50") != std::string::npos;
}

std::vector<TitleProfile> default_profiles() {
    return {
        {"gtav", "Grand Theft Auto V", "GTA5.exe", true, true},
        {"cyberpunk", "Cyberpunk 2077", "Cyberpunk2077.exe", true, true},
        {"skyrim", "Skyrim Special Edition", "SkyrimSE.exe", false, true},
        {"witcher3", "The Witcher 3", "witcher3.exe", true, false},
        {"wow", "World of Warcraft", "Wow.exe", false, true},
    };
}
}  // namespace autopilot
