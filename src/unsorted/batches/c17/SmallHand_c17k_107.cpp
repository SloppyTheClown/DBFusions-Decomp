// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned int u32;
typedef unsigned char u8;
struct O {
    char p[0x109c];
    u8 f[12];
};
static inline int FindSet(O* o) {
    int none = -1;
    for (u32 i = 0; i < 12; i++) if (o->f[i]) return i;
    return none;
}

// --- 0x454DDC: index of the first set flag byte of 12, or -1
extern "C" int FUN_00454ddc(O* o) {
    return FindSet(o);
}
