// Small game functions matched by hand (hand batch c15a, Claude (Opus 5.5 / Sonnet agents), 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3E2608 ---

struct Nd4d84 { u8 p0[8]; SceneNode* f8; };

extern "C" Nd4d84* FUN_003f2f10(void* o, u32 hash);

extern "C" void FUN_0013cc0c(SceneNode* n, u32 hash, int a, int b, int c);

extern "C" int DAT_006fe9b8;

extern "C" void FUN_003ea800(void* o, const void* p, int a, int b);

// --- 0x3E2608: build the 0x24 slot entries of a menu and wire its two sub-nodes
struct En2608 { u8 p0[0x64]; int f64; };

extern "C" int FUN_0054cd80(void* o, int a, int b);

extern "C" void FUN_003ea0e0(void* o, int v, int a, int b);

extern "C" En2608* FUN_0013c9dc(int v, u32 i);

extern "C" void* FUN_0054cd88(En2608* e, int a, int b);

extern "C" int FUN_00402d30(int a, int b);

extern "C" void* FUN_0013cc54(void* n, u32 hash, int z);

extern "C" void FUN_00402dd8(void* a, void* b, void* c);

extern "C" void FUN_00403240(void* a, int b, int c);

extern "C" const u8 DAT_005e3b20[];

extern "C" void FUN_003e2608(u8* o) {
    void* menu = (void*)FUN_003f2f10(o, 0x895f72a4u);
    int h = FUN_0054cd80(menu, 10, -1);
    u8* base = o + 0x4000;
    *(int*)(base + 0x4e8) = h;
    FUN_003ea0e0(menu, h, 1, 0x24);
    for (u32 i = 0; i < 0x24; i++) {
        En2608* e = FUN_0013c9dc(*(int*)(base + 0x4e8), i);
        void* n = FUN_0054cd88(e, 0xc, e->f64);
        int prev = FUN_00402d30(i == 0 ? -1 : (int)(i - 1), 0);
        FUN_0013cc0c((SceneNode*)n, prev, 1, 0, DAT_006fe9b8);
    }
    void* a = (void*)FUN_003f2f10(o, 0x1ed91fcau);
    void* b = (void*)FUN_003f2f10(o, 0x5022ad2bu);
    FUN_003ea800(a, DAT_005e3b20, 4, 0);
    FUN_00402dd8(o + 0x4400 + 0xec, a, b);
    void* x = (void*)FUN_003f2f10(o, 0x9c923779u);
    void* y = FUN_0013cc54(x, 0xde5ba3c7u, -1);
    FUN_0013cc0c((SceneNode*)y, 0x49b71559, 1, 0, DAT_006fe9b8);
    FUN_00403240(o + 0x4400 + 0xec, -1, 0);
}

// --- 0x5096C0: find which of 16 stride-0xA8 sub-objects embeds the given pointer, return its +4 sub-object
struct Sub6c0 { u8 pad[4]; u8 a[12]; u8 b[0x98]; };

struct Own6c0 { Sub6c0 e[16]; };

extern "C" void* FUN_005096c0(Own6c0* o, void* p) {
    for (int i = 0; i < 16; i++) {
        if ((void*)o->e[i].b == p) return o->e[i].a;
    }
    return 0;
}

// --- 0x477318: reset sub-object at +0x32a8, then tail-call with member at +0x25f0
extern "C" void FUN_004c88fc(void* p);

extern "C" void FUN_00492404(void* p);

extern "C" void FUN_00477318(u8* o) {
    FUN_004c88fc(o + 0x32a8);
    FUN_00492404(*(void**)(o + 0x25f0));
}

// --- 0x485EC8: eligibility check of an entry against optional first and second targets
struct E485 { u8 p0[0xa0]; u32 key; u8 p1[0xb4 - 0xa4]; int f_b4; u8 p2[0xbc - 0xb8]; int f_bc; u8 p3[0x104 - 0xc0]; int f_104; };

extern "C" int FUN_004c9c74(E485* e, void* t, int a, int b);

extern "C" int FUN_005937ac(void* t);

extern "C" int FUN_00141a3c(void* t);

extern "C" void FUN_0049b628(void* t, int* out);

extern "C" int FUN_004c7618(E485* e, void* t);

extern "C" int FUN_00485ec8(void* unused, E485* e, int flag, void* t1, void* t2) {
    if (e == 0) return 0;
    if (flag != 0) {
        if (e->key == 0xc8204347) return 0;
    } else {
        if (e->f_bc == 1) return 0;
    }
    if (e->f_b4 == 3) return 0;
    if (t1 != 0) {
        if (FUN_004c9c74(e, t1, 1, 0) != 0) {
            if (FUN_005937ac(t1) != 0x27) return 0;
            if (e->key != 0xc8204347 && e->key != 0x16d2222d) return 0;
        }
        if (e->f_104 == 0x2a) {
            if (FUN_00141a3c(t1) != 0) return 0;
        }
        if (e->f_b4 == 2) {
            int n = 0;
            FUN_0049b628(t1, &n);
            if (n < 2) return 0;
        }
    }
    if (t2 != 0) {
        if (FUN_004c7618(e, t2) != 0) return 0;
        if (e->f_104 == 0x2a) {
            if (FUN_00141a3c(t2) != 0) return 0;
        }
    }
    return 1;
}

// --- 0x58A4F0: find first entry (stride 0x88) matching key and two wildcard bytes (0xff = any)
struct Ent4f0 { int key; u8 a; u8 b; u8 pad[0x82]; };

struct Tab4f0 { Ent4f0* ents; u32 count; };

extern "C" Ent4f0* FUN_0058a4f0(Tab4f0* t, int key, int a, int b) {
    for (u32 i = 0; i < t->count; i++) {
        if (t->ents[i].key == key && (t->ents[i].a == 0xff || t->ents[i].a == a) && (t->ents[i].b == 0xff || t->ents[i].b == b)) {
            return &t->ents[i];
        }
    }
    return 0;
}
