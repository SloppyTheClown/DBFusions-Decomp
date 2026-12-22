// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include <stdarg.h>
typedef unsigned int u32;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" void _ZdlPv(void* p);
extern "C" char* Nop_Call(void* o);
typedef void (*Nop3F)(void*, void*, void*);
static inline void Del(void* p) {
    _ZdlPv(p);
}
extern char *DAT_006fd868;
extern int DAT_006dca5c[];
extern "C" char* FUN_00559480(...);
extern "C" char* _ZN10Base5169C0D1Ev(...);

// --- 0x44985C: destructor
extern "C" void FUN_0044985c(char* o_) {
    char* o = o_;
    AT(int*, o, 0) = DAT_006dca5c;
    if (AT(char*, o, 0x528)) {
        Del(Nop_Call(AT(char*, o, 0x528)));
        AT(int, o, 0x528) = 0;
    }
    for (u32 i = 0; i < 0x20; i++) {
        char* e = o + i * 0x24;
        if (AT(char*, e, 0xa8)) {
            Del(AT(char*, e, 0xa8));
            AT(int, e, 0xa8) = 0;
        }
        if (AT(char*, e, 0xac)) {
            FUN_00559480(AT(int, DAT_006fd868, 0x50c), AT(char*, e, 0xac));
            AT(int, e, 0xac) = 0;
        }
    }
    Del(_ZN10Base5169C0D1Ev(o));
}
struct I3 {
    int a, b, c;
};
extern "C" char* FUN_0042ea74(...);
extern "C" char* FUN_005969cc(...);

// --- 0x418DEC: looks up the "Head_Face" and "Body_Chest" bones and copies their positions
extern "C" void FUN_00418dec(char* o) {
    if (FUN_0042ea74(o)) {
        char* a = AT(char*, o, 0x2814);
        char* b = AT(char*, o, 0x2818);
        if (!a) {
            a = FUN_005969cc(FUN_0042ea74(o), "Head_Face");
            AT(char*, o, 0x2814) = a;
        }
        if (!b) {
            b = FUN_005969cc(FUN_0042ea74(o), "Body_Chest");
            AT(char*, o, 0x2818) = b;
        }
        if (a) AT(I3, o, 0x2820) = AT(I3, a, 0xc);
        if (b) AT(I3, o, 0x282c) = AT(I3, b, 0xc);
    }
}

// --- 0x54B9B8: finds the index of an id in a table of ints, -1 if absent
extern "C" int FUN_0054b9b8(char* o, int v) {
    for (u32 i = 0; i < AT(u32, o, 0x4f0); i++) if (AT(int*, o, 0x4fc)[i] == v) return i;
    return -1;
}
typedef unsigned short u16;
struct Key50 {
    u16 t;
    u16 p;
    float v, out, in;
};
struct Seg50 {
    int p[3];
    float v0, t0, k, b, a, m0;
};

// --- 0x50C95C: sets up a cubic Hermite segment between two keyframes
extern "C" void FUN_0050c95c(Seg50* o, const Key50* k) { o->t0 = k[0].t;
    o->k = 1.0f / (k[1].t - k[0].t);
    AT(int, o, 0xc) = AT(int, k, 4);
    float p0 = k[0].v, p1 = k[1].v, m0 = k[0].in, m1 = k[1].out;
    o->b = p0 * 2.0f - p1 * 2.0f + m0 + m1;
    o->m0 = m0;
    o->a = p0 * -3.0f + p1 * 3.0f - m0 * 2.0f - m1; }
extern int DAT_006fd08c[];
extern "C" char* FUN_00100048(...);
extern "C" char* FUN_00100050(...);
extern "C" char* FUN_00177e08(...);
struct Nm {
    const char* a;
    const char* b;
};

// --- 0x450D34: copies a name, replacing it if it is in the table of renamed entries
extern "C" void FUN_00450d34(int x, const char* key, char* dst, int n) { if (!dst) return; FUN_00100050(dst, n, "%s", key);
    Nm* const t = (Nm*)DAT_006fd08c;
    u32 c = 18; for (u32 i = 0; i < c / 2; i++) if (!FUN_00177e08(t[i].a, key, 4)) { FUN_00100048(dst, n, "%s", t[i].b); return; } }
