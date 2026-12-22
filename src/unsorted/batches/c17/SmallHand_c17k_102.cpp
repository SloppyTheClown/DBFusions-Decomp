// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
struct O {
    char p[0x13dc];
    u8 st;
    char q[0x7ef0 - 0x13dd];
    void* m;
};
extern "C" void FUN_00538324(void*, int, int, int, int);
static inline void Set(O* o, u8 s) {
    FUN_00538324(o->m, s, -1, -1, -1);
    o->st = s;
}

// --- 0x48ACC0: starts motion 0x13 on the object's animation player and stores it as the current state
extern "C" void FUN_0048acc0(O* o) {
    Set(o, 0x13);
}
