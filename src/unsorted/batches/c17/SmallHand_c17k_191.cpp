// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned u32;
typedef signed char s8;
struct I3 {
    int x, y, z;
    I3() {
    }
    I3(const I3& b) {
        x = b.x;
        y = b.y;
        z = b.z;
    }
};
struct Qa {
    char p[0x90];
    int a90;
};
struct E {
    char p[0x28];
    I3 pos;
    char q[0x17c - 0x34];
    int id;
    char r[0x1a8 - 0x180];
    Qa* a;
};
struct Rr {
    char p[0x10];
    s8 b;
};
struct Tb {
    int a;
    Rr* p;
};
struct Mg {
    char p[0x38];
    Tb t[1];
    Tb* G(int i) {
        return &t[i];
    }
};
struct Sl {
    E* e;
    int a, b;
};
struct O {
    char p[0x2ac];
    u32 n;
    char q[0xcb0 - 0x2b0];
    Sl s[1];
};
struct Oaa4;
extern "C" int LoadSbyte_10(void*);
extern Oaa4* DAT_006fcdf4;
extern Mg* DAT_006fd724;
extern "C" void FUN_0046f378(Oaa4*);
extern "C" void FUN_0046eaa4(Oaa4*, int, int, const I3*);

// --- 0x44FFDC: start the effect of every active slot at its position (only that row differs in the tool output, 1.4)
extern "C" void FUN_0044ffdc(O* o) { FUN_0046f378(DAT_006fcdf4); for (u32 i = 0; i < o->n; i++) { E* e = o->s[i].e;
        if (e && e->a && e->id != -1) { Tb* t = DAT_006fd724->G(e->id); if (t && t->p) { I3 v = e->pos; const I3* q = &v; FUN_0046eaa4(DAT_006fcdf4, e->a->a90, LoadSbyte_10(t->p), q); } } } }
