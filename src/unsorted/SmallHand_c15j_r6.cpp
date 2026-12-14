// Game functions matched by hand (batch c15j, near-miss retry r6, 2026-12-13, armcc 5.04).
// gs_r6: re-matched old near misses (list r6), armcc 5.04.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;

extern "C" float sqrtf(float);

// --- 0x403CE8: start the scene's intro animation, set a node's flag bits and queue a sound when idle
struct N403 { u8 p0[8]; SceneNode* f8; };
struct I403 { int a, b, c; };
struct O403 { u8 p0[0x34]; int f34; u8 p38[0x88 - 0x38]; int f88; u8 b8c; };
struct X403 { u8 p[0x20c]; u32 f20c; };
extern "C" N403* FUN_003f2f10(void* o, u32 h);
extern "C" void* FUN_004f562c(void* o);
extern "C" void FUN_003eab34(void* n);
extern "C" X403* FUN_0054cd88(SceneNode* n, int a, int g);
extern "C" void FUN_004705c4(void* g);
extern "C" void FUN_00403568(void* o);
extern "C" void FUN_0011ed10(u32 h, int a, int b, int c, I403 t);
extern "C" void* DAT_006fcdf4;
// The real prototype (Repo) has the float third; that position decides the scheduling.
extern "C" void FUN_004f5a50(void* r, u32 h, float f, int z, int m1, int m2);
extern "C" void FUN_00403ce8(O403* o) {
    FUN_004f5a50(FUN_004f562c(o), 0x2b1186f3, 1.0f, 0, -1, -1);  // 0x2b1186f3: animation name hash
    o->f88 = 0;
    FUN_003eab34(FUN_003f2f10(o, 0x1ed91fca));                     // 0x1ed91fca: node name hash
    SceneNode* n = FUN_003f2f10(o, 0x895f72a4)->f8;                // 0x895f72a4: node name hash
    X403* x = FUN_0054cd88(n, 1, n->group);
    x->f20c |= 0xf00;                                              // 0xf00: flag bits 8-11
    FUN_004705c4(DAT_006fcdf4);
    FUN_00403568(o);
    if (o->b8c == 0 && o->f34 == -1) {
        I403 t; t.a = 0; t.b = 0; t.c = -1;
        FUN_0011ed10(0x0b0c45d5, 0, 1, 0, t);                      // 0x0b0c45d5: sound id hash
    }
}

// --- 0x46CE28: build a record from up to three ids and attach it to an object
struct Hold6ce28 { void* p; int p4; };
extern "C" void FUN_00423dc8(void* a, int b, int c);
extern "C" void FUN_003a0bdc(Hold6ce28* h, int a, int b);
extern "C" void FUN_00408a0c(void* p, int a);
extern "C" void FUN_004089a8(void* p);
extern "C" void FUN_0040d460(void* p);
extern "C" void FUN_0040d474(void* p);
extern "C" void FUN_0040cb98(void* p, int* a, int n, int b);
extern "C" void FUN_004236f0(void* a, void* p);
extern "C" void FUN_003a0c70(Hold6ce28* h);
extern "C" int DAT_006fecdc;
extern "C" void FUN_0046ce28(void* o, void* a, int b, int c, int s0, int s1, int s2) {
    Hold6ce28 h;
    int rec[3];
    FUN_00423dc8(a, b, 0);
    FUN_003a0bdc(&h, b, DAT_006fecdc);
    FUN_00408a0c(h.p, c);
    FUN_004089a8(h.p);
    FUN_0040d460(h.p);
    FUN_0040d474(h.p);
    rec[0] = s0; rec[1] = s1; rec[2] = s2;
    int n = 0;                                  // count of non-zero ids (a loop, not three ifs)
    for (int i = 0; i < 3; i++) if (rec[i]) n++;
    if (n != 0) {
        FUN_0040cb98(h.p, rec, n, 0);
    }
    FUN_004236f0(a, h.p);
    FUN_003a0c70(&h);
}

// --- 0x490500: reset a state block, store its owner value and the current global tick
struct Glob0500 { u8 p0[0xa14]; int v; };
extern "C" Glob0500* DAT_006fbd2c;
struct Obj0500 { int p0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int p24[4]; u8 b34; u8 p35[3]; int f38; int f3c; int f40; int f44; int p48[2]; u8 b50; u8 p51[3]; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; };
extern "C" void FUN_00490500(Obj0500* o, int v) {
    o->b34 = 0; o->b50 = 0;
    o->f4 = 0; o->f8 = 0; o->fc = 0; o->f10 = 0; o->f14 = 0; o->f18 = 0; o->f1c = 0; o->f20 = 0;
    o->f38 = 0; o->f3c = 0; o->f40 = 0; o->f44 = 0;
    o->f54 = 0; o->f58 = 0; o->f5c = 0; o->f60 = 0; o->f64 = 0; o->f68 = 0;
    o->f6c = 0;                                 // cleared before p0 is set: matches retail store order
    o->p0 = v;
    o->f6c = DAT_006fbd2c->v;
}

// --- 0x596D88: index of the 0x14-byte entry whose key matches, or -1
struct Ent20d88 { int p0[4]; int key; };
struct Tab6d88 { int p0[3]; u32 n; Ent20d88 e[1]; };
struct Hold6d88 { Tab6d88* t; };
extern "C" int FUN_00596d88(Hold6d88* h, int key) {
    Tab6d88* t = h->t;
    Ent20d88* e = t->e;
    for (u32 i = 0; i < t->n; ++i) {            // bound re-read from t each pass (unrolled tail)
        if (e[i].key == key) return i;
    }
    return -1;
}

// --- 0x3A586C: on enable, poke the current menu, reset the active sub-object and set a flag byte
struct Sub_3a586c { u8 pad[0x190]; u8 b190; u8 p191[0x1da - 0x191]; u8 b1da; u8 b1db; };
struct Top_3a586c { u8 pad[0x50]; Sub_3a586c* p50; };
struct Mgr_3a586c { u8 pad[0x72c]; u8 b72c; u8 p72d[0x9f4 - 0x72d]; Top_3a586c* p9f4; };
extern "C" int DAT_006fcea0;
extern "C" Mgr_3a586c* DAT_006fced8;
extern "C" int FUN_0041a3c0(int a, int b);
extern "C" void FUN_004182b4(int a, int b);
extern "C" void FUN_004f2748(Sub_3a586c* s);
extern "C" void FUN_003d2024(int a);
// 0x587FFC is the getter `return t->p50;` (ldr r0,[r0,#0x50]; bx lr); armlink inlines it and
// leaves the `nop`, so it must stay a real call here.
extern "C" Sub_3a586c* FUN_00587ffc(Top_3a586c* t);
extern "C" void FUN_003a586c(char* o, int flag) {
    if (flag == 0) {
        return;
    }
    if (DAT_006fcea0 != 0) {
        int r = FUN_0041a3c0(DAT_006fcea0, -1);
        if (r != 0) {
            FUN_004182b4(r, 0);
        }
    }
    Mgr_3a586c* m = DAT_006fced8;
    if (m->b72c != 0 && m->p9f4 != 0) {
        Sub_3a586c* s = FUN_00587ffc(m->p9f4);
        if (s != 0) {
            s->b190 = 0;
            FUN_004f2748(s);
            s->b1da = 1;
            s->b1db = 1;
        }
    }
    { u8 one = 1; *(u8*)(o + 0x33e88) = one; FUN_003d2024(one); }  // 0x33e88: flag byte offset
}

// --- 0x4C33C8: is the point (x,z) inside the circle (x,z,r)? uses powf(d, 2)
struct V2c8 { float x, z; };
struct Cc8 { float x, z, r; };
extern "C" float FUN_001ebad0(float x, float y);
extern "C" bool FUN_004c33c8(V2c8* p, Cc8* c) {
    float dx = p->x - c->x;
    float dz = p->z - c->z;
    float sq = FUN_001ebad0(dx, 2.0f) + FUN_001ebad0(dz, 2.0f);
    float d = sqrtf(sq);                        // a local for the root fixes the s-register choice
    return d <= c->r ? true : false;
}
