// 0x408810: linear interpolation, a + (b - a) * t written as a * (1 - t) + b * t.
// Floats arrive in s0-s2 (VFP registers), and the 1.0f lives in the
// function's own literal pool (no relocation).
extern "C" float FUN_00408810(float from, float to, float t) {
    return from * (1.0f - t) + to * t;
}
