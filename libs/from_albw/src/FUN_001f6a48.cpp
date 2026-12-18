// armcc: 5.04
// 0x1F6A48. BYTE-MATCHED. Source taken from albw-decomp-ai (MIT, see ../LICENSE):
// src/work8/H9/func_00601AA0.cpp (ALBW 0x00601AA0), symbols renamed to this binary.
// Type and field names are that project's guesses, not checked against this game.
typedef unsigned u32;
static inline u32 absBits(float f) { return *(u32*)&f & 0x7fffffffu; }
static inline u32 isNaNf(float f) { return (0x7f800000u - absBits(f)) >> 31; }
void FUN_00101484(int);
extern "C" float sqrtf(float);
u32 FUN_001f6a48(u32 xb) {
    float x = *(float*)&xb;
    float s = sqrtf(x);
    if (isNaNf(s)) {
        if (!isNaNf(x)) FUN_00101484(1);
    }
    return *(u32*)&s;
}
