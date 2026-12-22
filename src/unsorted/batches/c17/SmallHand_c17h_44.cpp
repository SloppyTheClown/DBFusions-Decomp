// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" u8* DAT_006fd868;
struct G6178 {
    int a;
    u8* b;
};
extern "C" G6178 DAT_006fe0e8;
extern "C" void FUN_00380630(void* o);
extern "C" int FUN_0037eeb0(int v);
extern "C" void FUN_003950bc(void* o);
extern "C" void* FUN_00422ef0();
extern "C" void* FUN_0058ecb0(void* a, int b, int c);
extern "C" int FUN_0058fff4(void* a, int b);
extern "C" void FUN_003f2b68(void* o, u32 h, int a, int b);
extern "C" int FUN_00501ee8(void* p);
extern "C" int FUN_00501e7c(void* p);
extern "C" void FUN_00559aa0(int a, int b);

// --- 0x396178: key handler: toggles the overlay or steps the list selection
extern "C" void FUN_00396178(u8* o, u32 key) {
    FUN_00380630(o);
    if (key == 0x75beb734) {
        if (o[0xe08]) {
            u8* g = DAT_006fe0e8.b;
            g[0x4464] = (u8)FUN_0037eeb0(o[0xe09]);
            FUN_003950bc(o);
        }
    } else if (o[0x1000 + 0x37d] == 1) {
        u8* g = DAT_006fe0e8.b + 0x4304;
        if (g[0xe0] == 0) {
            u32 i = 0;
            do {
                int h = *(int*)(DAT_006fe0e8.b + 0x4000 + 0x460);
                h = (int)FUN_0058ecb0(IdR(FUN_00422ef0()), h, i);
                { int v = FUN_0058fff4(IdR(FUN_00422ef0()), h);
                    u8* q = DAT_006fe0e8.b;
                    q += i * 4;
                    q += 0x4000;
                    *(int*)(q + 0x468) = v; }
                i++;
            } while (i < 5);
            FUN_003950bc(o);
            FUN_003f2b68(o, 0xc2c3a4a8, 2, 0);
            u8* d = DAT_006fd868;
            void* c = *(void**)(d + *(int*)(d + 0x508) * 24 + 0x430);
            FUN_00559aa0(FUN_00501ee8(c), 0xf);
            FUN_00559aa0(FUN_00501e7c(c), 0xf);
        }
    }
    o[0x1000 + 0x37d] = 0;
}
struct Obj;
extern "C" void FUN_003f2b28(void* o, int a);
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))

// --- 0x3B9EC0: clear the "busy" flag, then resume for two keys
extern "C" void FUN_003b9ec0(Obj* o) {
    AT(u8, AT(char*, o, 0x8c), 0x118) &= ~4;
    switch (AT(u32, o, 0x30)) {
    case 0xa2a9de06: case 0xc5cfeb28: return;
    }
    if (AT(u8, AT(char*, o, 0x24), 0x18) == 2) FUN_003f2b28(o, 0);
}
extern "C" int FUN_00594318(void* o);
extern char *DAT_006fbd34, *DAT_006fced8;

// --- 0x3BC3C8: true unless the two managers are ready and idle
extern "C" bool FUN_003bc3c8() {
    char* a = DAT_006fbd34;
    char* b = DAT_006fced8;
    if (a && b && !FUN_00594318(a)) return AT(u8, b, 0x34c) == 0;
    return true;
}
extern "C" char* FUN_003f2f10(void* o, u32 hash);

// --- 0x3D6010: clear the highlight flag of a child for two keys
extern "C" void FUN_003d6010(Obj* o) {
    switch (AT(u32, o, 0x30)) {
    case 0xb6e1c2bb: case 0xcd22a387: if (AT(u8, o, 0xe4) == 2) {
            char* r = FUN_003f2f10(o, 0x2cfdcf90);
            AT(u8, r, 0x118) &= ~4;
        }
    }
}
struct Sc7858 {
    u8 p0[0x64];
    int f64;
};
struct Ob7858 {
    int f0;
    Sc7858* f4;
    Sc7858* f8;
    Sc7858* fc;
    struct {
        Sc7858* a;
        Sc7858* b;
        Sc7858* c;
        Sc7858* d;
        Sc7858* e;
        Sc7858* f;
        Sc7858* g;
        Sc7858* h;
    }
    grp[6];
};
struct Rt7858 {
    u8 p0[8];
    Sc7858* f8;
};
extern "C" Sc7858* FUN_0054cd88(Sc7858* n, int idx, int group);

// --- 0x3D7858: look up the scene nodes of the six rows
extern "C" void FUN_003d7858(Ob7858* o, Rt7858* r) {
    o->f4 = (Sc7858*)r;
    Sc7858* root = r->f8;
    Sc7858* const& base = FUN_0054cd88(root, 10, root->f64);
    o->f8 = (Sc7858*)FUN_0013cc5c(IdR((SceneNode*)root), 0x6ec21e35, root->f64);
    o->fc = (Sc7858*)FUN_0013cc5c((SceneNode*)root, 0x461d25b0, root->f64);
    for (u32 i = 0; i < 6; i++) {
        Sc7858* a = (Sc7858*)FUN_0013cc5c((SceneNode*)base, 0x700e0220, i);
        Sc7858* b = (Sc7858*)FUN_0013cc5c((SceneNode*)a, 0xa8b7a554, a->f64);
        o->grp[i].a = a;
        o->grp[i].b = (Sc7858*)FUN_0013cc5c((SceneNode*)b, 0xd00acd65, b->f64);
        o->grp[i].c = (Sc7858*)FUN_0013cc5c((SceneNode*)b, 0x83023ef2, b->f64);
        o->grp[i].d = (Sc7858*)FUN_0013cc5c((SceneNode*)a, 0x91862ab7, a->f64);
        o->grp[i].e = (Sc7858*)FUN_0013cc5c((SceneNode*)a, 0x823cc2f2, a->f64);
        Sc7858* t = (Sc7858*)FUN_0013cc5c((SceneNode*)a, 0x9e65aec8, a->f64);
        o->grp[i].f = t;
        o->grp[i].g = (Sc7858*)FUN_0013cc5c((SceneNode*)t, 0xbd1b59a6, t->f64);
        o->grp[i].h = (Sc7858*)FUN_0013cc5c((SceneNode*)o->grp[i].f, 0xb161d7e0, o->grp[i].f->f64);
    }
}
extern "C" void _ZdlPv(void* p);
extern "C" char* _ZN12Member387270D2Ev(void* o);
extern "C" char* _ZN13Derived3F4B94D2Ev(void* o);
extern "C" char* Nop_Call(void* o);
extern int DAT_006db520;

// --- 0x3D8B6C: deleting destructor
extern "C" void FUN_003d8b6c(Obj* o) {
    int* v = &DAT_006db520;
    AT(int*, o, 0) = v;
    AT(int*, o, 0x88) = v + 0x12;
    _ZdlPv(_ZN13Derived3F4B94D2Ev(Nop_Call(Nop_Call(_ZN12Member387270D2Ev((char*)o + 0x4574) - 0x68) - 8) - 0x4504));
}
extern "C" char* FUN_00382ddc(void* o);
extern int DAT_006dbb20, DAT_006d8d78;

// --- 0x3E2434: deleting destructor
extern "C" void FUN_003e2434(char* o) {
    int* v = &DAT_006dbb20;
    AT(int*, o, 0) = v;
    AT(int*, o, 0xe34) = v + 0x15;
    char* m = Nop_Call(o + 0x52b0) - 0x52b0;
    AT(int*, m, 0) = &DAT_006d8d78;
    _ZdlPv(_ZN13Derived3F4B94D2Ev(_ZN12Member387270D2Ev(FUN_00382ddc(m + 0x6d4) - 0x340) - 0x394));
}
extern int DAT_006dbefc;

// --- 0x3E4A00: deleting destructor
extern "C" void FUN_003e4a00(char* o) {
    int* v = &DAT_006dbefc;
    AT(int*, o, 0) = v;
    AT(int*, o, 0x88) = v + 0x12;
    _ZdlPv(_ZN13Derived3F4B94D2Ev(Nop_Call(Nop_Call(Nop_Call(_ZN12Member387270D2Ev(o + 0x4520) - 0xc) - 8) - 8) - 0x4504));
}

// --- 0x3E8238: clear the highlight flag of a child for two keys
extern "C" void FUN_003e8238(Obj* o) {
    switch (AT(u32, o, 0x30)) {
    case 0xb6e1c2bb: case 0xcd22a387: if (AT(u8, o, 0x52e0) == 2) {
            char* r = FUN_003f2f10(o, 0x2cfdcf90);
            AT(u8, r, 0x118) &= ~4;
        }
    }
}
extern "C" void FUN_0051de28(void* e, int a, int b);

// --- 0x4A8BA4: forward two stored values to the active 0x30C-byte slot
extern "C" void FUN_004a8ba4(void* o) {
    char* q = AT(char*, o, 0x24);
    if (!AT(u8, q, 0x2b9)) {
        int off = 0x3f0 + AT(int, q, 0x3ec) * 0x30c;
        char* e = q + off;
        if (AT(u8, e, 0x1f0) & 0x10) {
            int* v = &AT(int, o, 0x28);
            FUN_0051de28(e, v[0], v[1]);
        }
    }
}
extern "C" void FUN_00481a70();
extern "C" void FUN_003b1a64(void* a, void* b);
extern char *DAT_006fcdf4, *DAT_006fdc24;

// --- 0x4CB4F0: first step: reset and start the stored request
extern "C" int FUN_004cb4f0(Obj* o, int n) {
    if (n == 0) {
        FUN_00481a70();
        char* g = DAT_006fcdf4;
        if (AT(int, g, 0x60) == 1) FUN_003b1a64(DAT_006fdc24 + 0x8850, g + 0x64);
    }
    return 0;
}
typedef short s16;
struct Eh {
    int k;
    int a;
    int p8;
    u32 fc;
    int p10;
    int p14;
};
struct Oh {
    u8 p0[4];
    Eh e[4];
    int idx;
};
extern "C" void* DAT_006fef08;
extern "C" void* FUN_00156104(void* t, int key);
extern "C" int FUN_00596518(void* p);
extern "C" u8 FUN_005964b8(void* p);
extern "C" void FUN_0016e3f0(void* p, int n);

// --- 0x4F5C88: advance the pending animation entry by a number of frames, wrapping at its length
extern "C" void FUN_004f5c88(Oh* o, int key_, int n_) {
    s16 none; int key = key_; int y; int n = n_; void* p;
    if (o->e[o->idx].k == key) {
        p = FUN_00156104(DAT_006fef08, o->e[o->idx].k);
        if (p) FUN_0016e3f0(p, n);
        p = FUN_00156104(DAT_006fef08, o->e[o->idx].k);
        none = -1;
        int x = p ? FUN_00596518(p) : none;
        p = FUN_00156104(DAT_006fef08, o->e[o->idx].k);
        y = p ? FUN_005964b8(p) : none;
        o->e[o->idx].fc = (u32)(y + n) % (u32)x;
        o->e[o->idx].k = none;
    }
}
