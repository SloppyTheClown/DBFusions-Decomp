// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
typedef signed char s8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct O {
    char p[0x2068];
    bool b2068;
    char q[0x26dc];
    u8 kind;
    char r[6];
    bool b474c;
    char s[3];
    int t[8];
};
extern "C" bool FUN_00555fe4();
extern "C" bool FUN_00555490();
extern "C" void FUN_0056b4b4(void*);
extern "C" bool FUN_00597134(void*);
extern "C" void FUN_0056b3ec(void*, int);
extern "C" long long FUN_00596efc(void*);
extern "C" bool FUN_005552f4();
extern "C" bool FUN_00555638();
extern "C" bool FUN_00556a3c(int, int, int, int);
extern "C" const u8 DAT_005e2900[];
extern "C" const s8 DAT_005e2904[];
static inline bool Chk(int k) {
    const u8* p = DAT_005e2900;
    const s8* q = DAT_005e2904;
    return FUN_00556a3c(p[k], -1, 0x10, q[k]);
}

// --- 0x502EC8: whether the timed entry may start now
extern "C" bool FUN_00502ec8(O* o) {
    u8 b = o->b2068; b = b ? b : FUN_00555fe4(); if (b) return true;
    if (FUN_00555490()) return false;
    int* t = o->t; if (o->b474c) { FUN_0056b4b4(t); return true; }
    if (!FUN_00597134(t)) { int now[8]; FUN_0056b4b4(now); FUN_0056b3ec(now, -8); if (FUN_00596efc(t) >= FUN_00596efc(now)) return false; }
    int k = o->kind;
    if (FUN_005552f4() && !FUN_00555638() && !Chk(k)) { o->b474c = true; return false; } AT(u8, o, 0x2068) = 0xf; return true;
}
