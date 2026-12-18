// Game functions matched by hand (batch c16a, 2026-12-17), armcc 5.04: 0x1049F8 - 0x3F3020.
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef unsigned long long u64;

// The 14 virtual functions in front of the slot at +0x38 (only the slot index is known).
#define VIRTUALS_TO_34 \
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); \
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); \
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();

extern "C" void* DAT_006fecdc;  // default heap

// --- 0x1049F8: clear the default heap pointer
extern "C" void FUN_001049f8() { DAT_006fecdc = 0; }

// --- 0x1070B0: run FUN_0010a12c between two hooks that are empty in this build, then clear a flag
extern "C" u8 DAT_006fec58;
extern "C" void FUN_0010a12c();
extern "C" void FUN_00109d98(int, int, void*);  // empty
extern "C" void FUN_001136dc();                 // empty
extern "C" void FUN_001070b0() {
    FUN_00109d98(0, 0, DAT_006fecdc);
    FUN_0010a12c();
    FUN_001136dc();
    DAT_006fec58 = 0;
}

// --- 0x108378: shut both slots down and clear the state
struct G8378 { u8 b0; u8 p1[3]; void* f4; void* f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; };
extern "C" G8378 DAT_006fe8e4;
extern "C" void FUN_001399b8(void*);
extern "C" void FUN_00108378() {
    FUN_001399b8(DAT_006fe8e4.f4);
    FUN_001399b8(DAT_006fe8e4.f8);
    DAT_006fe8e4.fc = 0;
    DAT_006fe8e4.f10 = 0;
    DAT_006fe8e4.f18 = 0;
    DAT_006fe8e4.b0 = 0;
    DAT_006fe8e4.f1c = 0;
    DAT_006fe8e4.f24 = 0;
}

// --- 0x363BD8: clear the first entry with the given key and switch its object off
struct Obj363b { VIRTUALS_TO_34 virtual void v38(int); };
struct Entry363b { int f0; int f4; int f8; int key; u8 p10[0x30]; Obj363b* obj; u8 p44[0x28]; };  // 0x6c bytes
struct O363b {
    u8 p0[0x1de4];
    Entry363b e[64];
    u32 n;  // +0x38e4
    void Clear(u32 i) {
        e[i].f4 = 0;
        e[i].f8 = 0;
        e[i].key = 0;
        if (e[i].obj) e[i].obj->v38(0);
    }
};
extern "C" void FUN_00363bd8(O363b* o, int key) {
    for (u32 i = 0; i < o->n; i++) {
        if (o->e[i].key == key) {
            o->Clear(i);
            return;
        }
    }
}

// --- 0x36C550: forward to the sub-object at +0x33d74
extern "C" void FUN_0036c560(void* o, int a, int b);
extern "C" void FUN_0036c550(u8* o, int a) { FUN_0036c560(o + 0x33d74, a, 0); }

// --- 0x370E00: store the argument, then send message 0x4d88b07f
struct O370e { u8 p0[0x1001]; u8 b1001; u8 p2[2]; int f1004; };
extern "C" void FUN_00538324(void* m, u32 hash, int b, int c, int d);
extern "C" void FUN_00370e00(O370e* o, int a) {
    o->b1001 = 1;
    o->f1004 = a;
    FUN_00538324(o, 0x4d88b07f, -1, -1, -1);
}

// --- 0x375488: move both values down (flag 0x10) or up (flag 0x20) by 0.1
struct G375 { u8 p0[8]; u32 f8; };
extern "C" G375* DAT_006fec3c;
struct P375 { u8 p0[0x21c]; float f21c; };
struct O375 { P375* a; P375* b; };
extern "C" void FUN_00375488(O375* o) {
    if (DAT_006fec3c->f8 & 0x10) {
        o->a->f21c -= 0.1f;
        o->b->f21c -= 0.1f;
    } else if (DAT_006fec3c->f8 & 0x20) {
        o->a->f21c += 0.1f;
        o->b->f21c += 0.1f;
    }
}

// --- 0x397118: append a value to list [i][j]
struct O397 { u8 p0[0x20]; int v[2][5][6]; int n[2][5]; };
extern "C" void FUN_00397118(O397* o, int i, int j, int x) {
    o->v[i][j][o->n[i][j]] = x;
    o->n[i][j]++;
}

// --- 0x39DAD4: pick the update step by the current state id
struct O39da {
    VIRTUALS_TO_34
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual u32 v4c();
    u8 p4[0x2c];
    u32 id;  // +0x30
    u8 p34[0x4584 - 0x34];
    u8 f4584;
    u32 Id() const { return id; }
};
struct Sub39da { u8 p0[0xc0]; bool c0; };
struct G39da { u8 p0[0x2700]; Sub39da s; };
extern "C" G39da* DAT_006fd7e8;
extern "C" void FUN_003f4b30(O39da* o, void* p);
extern "C" void FUN_003f32f4(O39da* o);
extern "C" void FUN_0039dad4(O39da* o) {
    if (o->Id() == 0x3cb6f538) {
        FUN_003f32f4(o);
        return;
    }
    if (o->Id() == o->v4c() && DAT_006fd7e8->s.c0) FUN_003f4b30(o, &o->f4584);
    if (o->Id() == 0xe0b19d16) FUN_003f32f4(o);
}

// --- 0x39F4A8: switch the menu off, notify its object
struct V39f { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); };
struct G39f { u8 p0[0x7f4]; void* f7f4; V39f* f7f8; };
extern "C" G39f* DAT_006fe08c;
extern "C" void FUN_0035253c(void*, int);
extern "C" void FUN_003db0ec();
extern "C" void FUN_0039f4a8() {
    FUN_0035253c(DAT_006fe08c->f7f4, 0);
    if (DAT_006fe08c->f7f8) DAT_006fe08c->f7f8->v10();
    FUN_003db0ec();
}

// --- 0x3A1098: store half the size
struct Vec2_3a10 { float x, y; };
struct O3a10 { u8 p0[0x430]; Vec2_3a10 half; };
extern "C" void FUN_003a1098(O3a10* o, float x, float y) {
    o->half.x = x * 0.5f;
    o->half.y = y * 0.5f;
}

// --- 0x3A7274: switch slot i on (slot 2 has no node)
struct Slot3a72 { SceneNode* node; u8 on; u8 p5[3]; };
struct O3a72 { u8 p0[0x750]; Slot3a72 s[3]; };
extern "C" void FUN_001257f4(SceneNode* node, int a, int b);
extern "C" void FUN_0013cf90(SceneNode* node, int a);
extern "C" void FUN_003a7274(O3a72* o, int i) {
    if (i == 2) return;
    o->s[i].on = 1;
    if (i) {
        FUN_001257f4(o->s[i].node, 0xb, 0);
        FUN_0013cf90(o->s[i].node, 2);
    } else {
        FUN_001257f4(o->s[0].node, 0xa, 0);
        FUN_0013cf90(o->s[0].node, 1);
    }
}

// --- 0x3B3898: look the three parts up by hash and set them up
struct Part3b38 { void* f0; void* f4; };
struct O3b38 { u8 p0[0x88]; Part3b38 a, b, c; };
extern "C" void* FUN_003f2f10(O3b38* o, u32 id);
extern "C" void FUN_003de3c0(Part3b38* u, const char* name, int a, int b);
extern "C" void FUN_003de4bc(Part3b38* u, u32 hash);
extern "C" void FUN_003e8878(Part3b38* u, u32 hash);
extern "C" void FUN_003e4c4c(Part3b38* u, u32 hash);
extern "C" void FUN_003b3588(O3b38* o);
extern "C" const char DAT_005e3fdc[];
extern "C" void FUN_003b3898(O3b38* o) {
    o->a.f4 = FUN_003f2f10(o, 0x1ed91fca);
    o->b.f4 = FUN_003f2f10(o, 0x11669f43);
    o->c.f4 = FUN_003f2f10(o, 0x886fcef9);
    FUN_003de3c0(&o->a, DAT_005e3fdc, 4, 0);
    FUN_003de4bc(&o->a, 0x3689b401);
    FUN_003e8878(&o->b, 0x334a0308);
    FUN_003e4c4c(&o->c, 0x30069966);
    FUN_003b3588(o);
}

// --- 0x3CF098: find the node, then its child 0x91862ab7, and set the child up with the argument
struct Layout3cf { u8 p0[8]; SceneNode* root; };
struct O3cf { int f0; Layout3cf* h; };
extern "C" void* DAT_006fe9b8;
extern "C" void FUN_0013cc0c(SceneNode* node, int a, int b, int c, void* d);
extern "C" void FUN_003cf098(O3cf* o, int a, u32 hash) {
    SceneNode* node = FUN_0013cc5c(o->h->root, hash, o->h->root->group);
    if (node) {
        node = FUN_0013cc5c(node, 0x91862ab7, node->group);
        if (node) FUN_0013cc0c(node, a, 1, 0, DAT_006fe9b8);
    }
}

// --- 0x3D1D10: show the node when there is something to show, and hand that to its child
struct Node3d1 { VIRTUALS_TO_34 virtual void v38(bool); };
extern "C" void FUN_001256ac(SceneNode* n, int a, int b, int c);
extern "C" void FUN_003d1d10(O3cf* o, int a) {
    SceneNode* node = FindSceneNode(o->h->root, 0x26bff79c);
    if (node) {
        ((Node3d1*)node)->v38(a != 0);
        if (a) FUN_001256ac(FUN_0013cc5c(node, 0x174edf2c, node->group), a, 1, 0);
    }
}

// --- 0x3D2050 / 0x3D21B4: set the state to 2 / 3
struct G3d2 { u8 b0; u8 state; };
extern "C" G3d2 DAT_006fe130;
extern "C" void FUN_003d2050() { DAT_006fe130.state = 2; }
extern "C" void FUN_003d21b4() { DAT_006fe130.state = 3; }

// --- 0x3EAD9C: send event 0x4a77c5fa unless an argument was given
extern "C" void FUN_0011ed10(u32 hash, int a, int b, int c, int d, int e, int f);
extern "C" void FUN_003ead9c(void* o, int a) {
    if (a == 0) FUN_0011ed10(0x4a77c5fa, 0, 0, 0, 0, 0, -1);
}

// --- 0x3ED290: forward to FUN_003ecb60 on the global
extern "C" int DAT_00762aa0;
extern "C" void FUN_003ecb60(int* g, void* a, int b);
extern "C" void FUN_003ed290(void* a, int b) { FUN_003ecb60(&DAT_00762aa0, a, b); }

// --- 0x3F3020: store a value in the table row of our key
struct Row3f3 { int f0; u8 p4[0xc]; int f10; };
struct O3f3 { u8 p0[0x10]; int key; int f14; void* table; };
extern "C" Row3f3* FUN_00370abc(void* t, int k);
extern "C" void FUN_003f3020(O3f3* o, int x) {
    Row3f3* r = FUN_00370abc(o->table, o->key);
    if (r && r->f0) r->f10 = x;
}
