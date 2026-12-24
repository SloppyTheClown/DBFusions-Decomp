// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned int u32;
typedef unsigned char u8;
struct V3 {
    float x, y, z;
};
struct M43 {
    float m[12];
};
struct Nd;
typedef void (Nd::*Pm)();
struct D {
    Pm p[5];
};
extern "C" const D DAT_005e0d98;
#define E 1.1920929e-7f
inline bool In(const V3& s, float e) {
    return s.x <= 1.0f + e && s.x >= 1.0f - e && s.y <= 1.0f + e && s.y >= 1.0f - e && s.z <= 1.0f + e && s.z >= 1.0f - e;
}
struct Nd { V3 pos, rot, scale; char p24[0x54 - 0x24]; M43 m54, m84; const M43 *a, *b; char pbc; u8 mode; u8 pbe[2]; Pm cb; int pc8; u32 fl; void f0(); void f1();
    void Md() { const M43* w = &m84; if (In(scale, E)) { if (mode == 2) { mode = 3; cb = DAT_005e0d98.p[4]; a = w; b = w; } } else { if (mode == 3) { mode = 2; Pm* q = &cb; *q = DAT_005e0d98.p[3]; a = &m54; b = w; } } }  };

// --- 0x55F3B8: (from another list) switches a model node between the plain and the scaled transform, depending on whether its scale is 1 on all axes
extern "C" void FUN_0055f3b8(Nd* n) {
    n->Md();
}
