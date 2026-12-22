// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
typedef unsigned char u8;
struct O {
    char p[0x18];
    void* q;
};
struct G {
    char p[0x33];
    u8 on;
};
extern G* DAT_006fcb78;
extern "C" void FUN_00538324(void*, int, int, int, int);
static inline void Pl(void* q, int a, int b = -1) {
    FUN_00538324(q, a, b, b, b);
}

// --- 0x4FB850: when the global switch is on, calls 0x538324 with 2 and three -1
extern "C" void FUN_004fb850(O* o) {
    if (DAT_006fcb78->on) Pl(o->q, 2);
}
