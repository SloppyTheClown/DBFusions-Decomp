// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct O {
    char p[0x3b50];
    u8 b50;
    char q[0xf];
    O* a;
    O* b;
    u8 on;
};
extern "C" int FUN_005876c0(O*, int);
extern "C" int FUN_00592d20(O* o, int i);
static inline u8 By(O* o, const u32& at) {
    return *(u8*)(at + (u32)o);
}
static inline O* Ob(O* o, const u32& at) {
    return *(O**)(at + (u32)o);
}
static inline u8 On(O* o) {
    return By(o, 0x3b68);
}
static inline u8 Has(O* o) {
    return By(o, 0x3b50);
}
static inline O* A(O* o) {
    return Ob(o, 0x3b60);
}
static inline O* B(O* o) {
    return Ob(o, 0x3b64);
}

// --- 0x592D20: looks an index up in this object and, when it has no entry, goes on in the enabled first or second fallback object
extern "C" int FUN_00592d20(O* o, int i) {
    int r = FUN_005876c0(o, i);
    if (r) return r;
    if (On(o)) {
        O* c = A(o);
        if (c && Has(c)) r = FUN_00592d20(c, i);
        else {
            O* d = B(o);
            if (d) r = FUN_00592d20(d, i);
        }
    }
    return r;
}
