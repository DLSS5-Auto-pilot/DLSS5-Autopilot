# DLSS5-Autopilot v1.8.1 — Automated RTX Neural Rendering Utility

<img width="1280" height="720" alt="images1" src="https://github.com/user-attachments/assets/58605f8e-cf66-4b5b-8199-8fe23bc634ae" />

**DLSS5-Autopilot** (`v1.8.1`) scans local game libraries automatically and configures updated NGX neural rendering and frame-generation paths for supported RTX 30, 40, and 50 series GPUs, chaining RenoDX and ReShade cleanly afterward.

<img width="2018" height="1376" alt="images2" src="https://github.com/user-attachments/assets/f1c4f66a-29a5-473e-b3d2-bf1f6b1e8c42" />

## Automated Title Discovery and RTX Hardware Gate

Rather than forcing manual file copying per title, Autopilot detects installed game binaries, verifies Tensor-core GPU capability before applying presets, and writes reversible profile manifests.

- **Supported Hardware**: GeForce RTX 30 (3060–3090 Ti), RTX 40 (4060–4090), and RTX 50 (5060–5090). Non-Tensor adapters are cleanly declined during preflight.
- **Included Game Profiles**: GTA V, Cyberpunk 2077, Skyrim Special Edition, The Witcher 3, and World of Warcraft.
- **Ordered Addon Chain**: Schedules RenoDX tone mapping and ReShade shaders strictly after the NGX pass.

<img width="1727" height="911" alt="images3" src="https://github.com/user-attachments/assets/ecf30957-c14f-4eb7-ab0b-62b22d148fe2" />
<img width="640" height="480" alt="images4" src="https://github.com/user-attachments/assets/49e052e8-1ddd-4e2c-8489-e6657fb1c0e6" />


## C++20 Profile Scanner and Load-Order Planner

The bundled C++20 module (`files/src/`) validates GPU family eligibility, resolves game profile IDs, and prints deterministic NGX/RenoDX/ReShade load sequences.

<img width="1280" height="720" alt="images5" src="https://github.com/user-attachments/assets/558e6976-a704-41c9-b82e-dcbdad3a179a" />

### Build with CMake

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
./build/dlss5_autopilot --gpu "RTX 4080" --title cyberpunk
```
<img width="739" height="415" alt="images6" src="https://github.com/user-attachments/assets/4331a615-67ce-4683-88f8-97338ff4a57d" />

### Requirements

- Windows 10 / 11 (64-bit)
- NVIDIA GeForce RTX 30 / 40 / 50 series GPU

<img width="739" height="415" alt="images7" src="https://github.com/user-attachments/assets/2c9f4311-167e-453d-870a-ca06cea2dd4c" />
