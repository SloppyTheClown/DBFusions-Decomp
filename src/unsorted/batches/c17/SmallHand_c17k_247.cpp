// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Cl {
    void* k;
    u8 a, b, c, d;
    Cl() {
    }
    void Set(int x, int y, int z) {
        Sa(x);
        Sb(y);
        Sc(z);
    }
    void Sa(int v) {
        a = v;
    }
    void Sb(int v) {
        b = v;
    }
    void Sc(int v) {
        c = v;
    }
    Cl(void* q, int x, int y, int z) {
        Set(x, y, z);
        k = q;
    }
};
struct G {
    int x0;
    void* x4;
};
struct O {
    char p[0x1c];
    u8 on, x1d, x1e;
    int x20;
    Cl x24;
    Cl x2c;
    int x34;
    char l[8];
    int x40, x44, x48, x4c;
    short x50[9];
    u8 x62[0x100];
    u8 x162;
};
extern G* DAT_006fe538;
extern "C" u8 FUN_0012c9c0();
extern "C" void FUN_0012c858();
extern "C" void FUN_0013f310(void*, u32*, u32*);
extern "C" void FUN_001787ac(void*);
extern "C" void __aeabi_memclr4(void*, u32);
extern "C" void __aeabi_memclr(void*, u32);
static inline Cl Mk(void* k, int x, int y, int z) {
    Cl c;
    c.k = k;
    c.Set(x, y, z);
    return c;
}

// --- 0x56CB48: constructor-like reset of a text object: palette call, two colour records {font, 2,0,0} / {font, 0,0,0}, clears the list, counters and buffers
extern "C" void FUN_0056cb48(O* o) {
    if (!(o->on = FUN_0012c9c0())) FUN_0012c858();
    o->x1d = 0;
    o->x1e = 0;
    o->x20 = 0;
    {
        u32 t, k = 0xe7e3ffff;
        FUN_0013f310(o, &k, &t);
    }
    o->x24 = Mk(((G*)&DAT_006fe538)->x4, 2, 0, 0);
    o->x2c = Mk(((G*)&DAT_006fe538)->x4, 0, 0, 0);
    FUN_001787ac(o->l);
    o->x40 = 0;
    o->x44 = 0;
    o->x48 = 0;
    o->x4c = 0;
    __aeabi_memclr4(o->x50, 0x11);
    __aeabi_memclr(o->x62, 0x100);
    o->x162 = 0;
}
typedef unsigned short u16;
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct It {
    int a;
    u8 ok;
    char p[0x23];
};
extern "C" int FUN_0057bfd8(u16*, int, int, int);
extern "C" void* FUN_00572854();
extern "C" void FUN_0057d6e8(It*, void*, int, const u16*, int);
extern "C" int FUN_0057d634(It*);
extern "C" bool FUN_00598f88(It*);
extern "C" u16* FUN_00599034(It*);
extern "C" int FUN_0057b808(const u16*, u32*);
extern "C" void FUN_0057d7b8(It*);
extern "C" void FUN_0057b194(u16*, int, int, const u16*, int);
extern "C" int FUN_00579060(int, const u16*);
extern "C" int FUN_0057b5c4(int, const u16*, int);
static inline int Ex(int a, const u16*& b, int& c, const u32& m) { u16 p[30];
    FUN_0057b194(p, m, a, b, c); return FUN_00579060(a, p); }

// --- 0x57A9C0: looks up a localised file for (kind, name, index): when the first probe fails it opens the archive listing and scans its entries for the id name+100, then probes again and loads it (FUN_0057b5c4)
extern "C" int FUN_0057a9c0(int a, const u16* b, int c_) {
    int c = c_;
    int m = 30; if (!Ex(a, b, c, m)) { u16 q[21]; int nn = 21; FUN_0057bfd8(q, nn, a, c);
        It it;
        FUN_0057d6e8(&it, FUN_00572854(), a, q, 1000); if (it.ok)  { if (FUN_0057d634(&it)) do { u32 n; if (FUN_00598f88(&it) && FUN_0057b808(FUN_00599034(&it), &n) && *b + 100 == n) { FUN_0057d7b8(&it); return 0; } } while (FUN_0057d634(&it)); }  FUN_0057d7b8(IdR(&it)); } if (Ex(a, b, c, m)) { if (!FUN_0057b5c4(a, b, c)) return 0; } return 1; }
