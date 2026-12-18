// NOT BYTE-MATCHED. Kind: near miss. Origin: this project.
// Retail difference: a load scheduled before vmrs.
// Tested: booted and played 2026-11-24, not known whether the game ran this function.
// 0x4072C4: signed angle from "from" to "to" in radians, wrapped once into -pi..pi.
// The exact results pi and -pi are nudged by 0.01 (both to a positive value; why is
// not known). Constants are in the literal pool after the function: 0x40490FDB (pi),
// 0x40C90FDB (2*pi), 0x40486C04 (pi - 0.01), 0x4049B3B2 (pi + 0.01).
static const float kPi = 3.14159265f;

extern "C" float FUN_004072c4(float from, float to) {
    float difference = to - from;
    float magnitude = difference;
    if (difference < 0.0f) {
        magnitude = -magnitude;
    }
    if (magnitude < kPi) {
        return difference;
    }
    if (difference < 0.0f) {
        difference += kPi * 2.0f;
    } else {
        difference -= kPi * 2.0f;
    }
    if (difference == kPi) {
        return kPi - 0.01f;
    }
    if (difference == -kPi) {
        return kPi + 0.01f;
    }
    return difference;
}
