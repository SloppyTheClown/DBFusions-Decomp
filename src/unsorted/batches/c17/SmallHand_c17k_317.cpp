// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
static inline float E(float a, float b, float c, float x, float y, float z) {
    return a * x + b * y + c * z;
}
static inline float D0(float a, float b, float c, const float* n) {
    float x = n[0];
    return a * x + b * n[3] + c * n[6];
}
static inline float D2(float a, float b, float c, const float* n) {
    float x = n[0], y = n[3], z = n[6];
    return a * x + b * y + c * z;
}
static inline float D1(float a, float b, float c, const float* n) {
    return E(a, b, c, n[0], n[3], n[6]);
}

// --- 0x55C264: multiplies a 3x3 matrix in place by another 3x3 matrix
extern "C" void FUN_0055c264(float* m, const float* n) { float b, c; float a = *m++; b = m[0], c = m[1]; m += 2; float d = m[0], e = m[1], f = m[2], g = m[3], h = m[4], i = m[5]; m += 6;
    m[-9] = D0(a, b, c, n); m[-8] = D1(a, b, c, n + 1); m[-7] = D2(a, b, c, n + 2); m[-6] = D0(d, e, f, n); m[-5] = D0(d, e, f, n + 1); m[-4] = D0(d, e, f, n + 2); m[-3] = D0(g, h, i, n); m[-2] = D0(g, h, i, n + 1); m[-1] = D0(g, h, i, n + 2); }
