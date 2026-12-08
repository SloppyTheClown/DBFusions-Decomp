// armcc: 4.1
// Small game functions matched by hand (hand batch 7, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
#include "unsorted/Obj373194.h"
struct E573 { char p[0x3c]; int m3c; char p1[0x48 - 0x40]; };

struct O573 { E573 e[1]; };

extern "C" int FUN_005779dc(O573*, int, int, int);

extern "C" int FUN_00573138(O573* o, int i) {
    int r = FUN_005779dc(o, i, 0, 0);
    if (o->e[i].m3c) {
        int r2 = FUN_005779dc(o, i, 1, 0);
        if (!r) r = r2;
    }
    return r;
}

typedef unsigned char u8;

typedef unsigned short u16;

// 4 extensions in the table at 0x71FF90; '.': leading dot skipped
extern "C" const u16* DAT_0071ff90[];

extern "C" int FUN_00100a2c(const u16*, const u16*);

extern "C" u8 FUN_0057da5c(const u16* s) {
    for (int i = 0; i < 4; i++) {
        u8 k = i;
        const u16* p = DAT_0071ff90[k];
        if (*p == '.') p++;
        if (!FUN_00100a2c(s, p)) return k;
    }
    return 0;
}

// 0xD95A14A2 / 0x53F00A01: child node name hashes (retail); slot 0x38 of the found node
struct N387 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(int); };

struct B387 { char p[8]; SceneNode* m8; };

struct O387 { int m0; B387* m4; };

extern "C" void FUN_00387d80(O387* o) {
    SceneNode* n = FindSceneNode(FindSceneNode(o->m4->m8, 0xd95a14a2), 0x53f00a01);
    if (n) ((N387*)n)->v38(0);
}

extern "C" int DAT_006fe9b8;

extern "C" void FUN_0054158c(SceneNode*, int);

extern "C" void FUN_005415b8(SceneNode*);

extern "C" void FUN_0013cc0c(SceneNode*, int, int, int, int);

extern "C" void FUN_0039d808(O387* o, int x) {
    SceneNode* n = FindSceneNode(o->m4->m8, 0x91862ab7);
    FUN_0054158c(n, 1);
    if (x) FUN_0013cc0c(n, x, 1, 0, DAT_006fe9b8);
    else FUN_005415b8(n);
}

// scene-node flag bytes: +0x214 bit 0 (visible/active, set from a bool), +0x4E1 bits 2-3 (retail)
struct SNFlags { char p[0x214]; u8 m214; char p1[0x4e1 - 0x215]; u8 m4e1; };

extern "C" SceneNode* FUN_0013c9dc(SceneNode*, unsigned);

struct Ui3d { char p[8]; SceneNode* root; };

struct O3d { int m0; Ui3d* m4; };

extern "C" void FUN_003d1838(O3d* o, unsigned idx, bool on) {
    SceneNode* g;
    if (idx < 4) g = FindSceneNode(o->m4->root, 0x1e2dfabc);
    else { g = FindSceneNode(o->m4->root, 0xa4fa8149); idx -= 4; }
    SNFlags* n = (SNFlags*)FindSceneNode(FUN_0013c9dc(g, idx), 0x16dd9ce5);
    n->m214 = (n->m214 & ~1) | on;
}

struct VNode { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(int); };

// 0x82A2A7D7 -> 0xD3DBB7B3: list group; 0x77FF5823: its 5 entries looked up by index (retail)
extern "C" void FUN_003d1c1c(O3d* o) {
    SceneNode* g = FindSceneNode(FindSceneNode(o->m4->root, 0x82a2a7d7), 0xd3dbb7b3);
    for (unsigned i = 0; i < 5; i++)
        ((VNode*)FUN_0013cc5c(g, 0x77ff5823, i))->v38(0);
}

struct V598 { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual int v10(); };

extern "C" unsigned FUN_002a5584(void*, long long*);

extern "C" long long FUN_00598c8c(V598* o) {
    long long v = 0;
    if (o->v10()) {
        int t[2];
        if ((int)(FUN_002a5584(t, &v) & 0x80000000) < 0) v = 0;
    }
    return v;
}
