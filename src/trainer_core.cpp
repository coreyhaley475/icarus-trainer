// ICARUS (v1.2.7) — AOB Signature & Hotkey Profile Header (build 3cb65ef3)
#include <cstdint>

namespace TrainerCore {
    constexpr const char* kTargetTitle = "ICARUS";
    constexpr const char* kBuildVer    = "v1.2.7";
    constexpr uint32_t    kBuildSalt   = 0x3cb65ef3;

    struct CheatsState {
        bool  unlimitedHealth   = true;
        bool  unlimitedStamina  = true;
        bool  zeroWeight        = false;
        float resourceMult      = 2.0f;
        float movementSpeedMult = 1.25f;
    };
}
