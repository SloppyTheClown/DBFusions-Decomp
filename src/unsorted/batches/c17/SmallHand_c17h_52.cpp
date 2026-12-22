// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma O2
typedef unsigned int u32;
typedef unsigned char u8;
extern int DAT_006da2f8;
struct W59c {
    int* vt;
    u8 f;
    int a, b, c;
    W59c() : vt(&DAT_006da2f8), f(0) {
        b = 0;
        a = 0;
        c = -1;
    }
};
inline void* operator new(u32, void* p) {
    return p;
}

// --- 0x59CD10: static initialiser: two records
// matches only with a pragma: #pragma O2
extern "C" void FUN_0059cd10() {
    extern W59c DAT_00755b94, DAT_00755ba8;
    new (&DAT_00755b94) W59c;
    new (&DAT_00755ba8) W59c;
}
