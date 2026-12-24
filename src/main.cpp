#include "autopilot.hpp"
#include <iostream>

int main(int argc, char** argv) {
    std::string gpu = "RTX 4080";
    std::string title = "cyberpunk";
    for (int i = 1; i + 1 < argc; i += 2) {
        std::string k = argv[i];
        if (k == "--gpu") gpu = argv[i + 1];
        if (k == "--title") title = argv[i + 1];
    }
    if (!autopilot::is_rtx_tensor_capable(gpu)) {
        std::cerr << "Adapter rejected (requires RTX 30/40/50): " << gpu << "\n";
        return 2;
    }
    for (const auto& p : autopilot::default_profiles()) {
        if (p.id == title) {
            std::cout << "DLSS5-Autopilot v1.8.1 | Title: " << p.display_name
                      << " | Exe: " << p.executable
                      << " | Chain: NGX"
                      << (p.enable_renodx ? " -> RenoDX" : "")
                      << (p.enable_reshade ? " -> ReShade" : "") << "\n";
            return 0;
        }
    }
    std::cerr << "Unknown profile: " << title << "\n";
    return 1;
}
