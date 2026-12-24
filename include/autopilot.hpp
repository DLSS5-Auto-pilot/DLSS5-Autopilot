#pragma once
#include <string>
#include <vector>

namespace autopilot {
struct TitleProfile {
    std::string id;
    std::string display_name;
    std::string executable;
    bool enable_renodx;
    bool enable_reshade;
};

bool is_rtx_tensor_capable(const std::string& adapter_name);
std::vector<TitleProfile> default_profiles();
}  // namespace autopilot
