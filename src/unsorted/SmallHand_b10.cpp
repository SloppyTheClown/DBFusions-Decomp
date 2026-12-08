// Small game functions matched by hand (hand batch b10, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
#include "nn/err.h"
#include "unsorted/SceneNodeCalls.h"
// --- 0x4D9878 ---

typedef unsigned char u8;

// --- 0x4D9878 ---
struct Gdc24 { char p[0x7538]; char a[0x7fbc - 0x7538]; char b[4]; };

extern "C" Gdc24* DAT_006fdc24;

extern "C" int FUN_001258d0(void*);

extern "C" void FUN_003cfc9c(void*, int, int);

extern "C" int FUN_003dbe84(void*);

extern "C" void FUN_003dc148(void*, bool);

struct O4d98 { char p[0x4a]; u8 m4a; };

extern "C" int FUN_004d9878(O4d98* o) {
    if (FUN_001258d0(DAT_006fdc24->a)) {
        FUN_003cfc9c(DAT_006fdc24->a, 1, 1);
        if (FUN_003dbe84(DAT_006fdc24->b))
            FUN_003dc148(DAT_006fdc24->b, false);
        o->m4a++;
    }
    return 0;
}

// --- 0x500C98 ---
struct N500 { char p[4]; N500* next; int m8; char p1[4]; int m10; };

struct M500 { char p[0xc]; N500* head; };

extern "C" M500* DAT_006fd814;

extern "C" char DAT_0077271c[];

extern "C" void* FUN_0055ece4(void*, int);

extern "C" void FUN_00560474(void*, float);

extern "C" void FUN_00500c98(int id, float f) {
    M500* m = DAT_006fd814;
    if (!m) return;
    for (N500* n = m->head; n; ) {
        N500* next = n->next;
        if (n->m10 == id) {
            void* x = FUN_0055ece4(DAT_0077271c, n->m8);
            if (x) FUN_00560474(x, f);
        }
        n = next;
    }
}

// --- 0x510FD0 ---
struct E510 { char d[0x88c]; };

struct O510 { E510* arr; char p[0xc]; unsigned count; char p1[0x51 - 0x14]; u8 m51; u8 m52; };

extern "C" void FUN_0012032c(E510*);

extern "C" void FUN_00510fd0(O510* o) {
    if (!o->m52 || !o->arr) return;
    if (o->m51) return;
    for (unsigned i = 0; i < o->count; i++) FUN_0012032c(&o->arr[i]);
}

// --- 0x53BCA4 ---
struct Ent53 { u8 flags; };

struct O53b { char p[0xbc]; Ent53* ents[14]; int vals[14]; };

extern "C" Ent53* FUN_0053bca4(O53b* o, int i, Ent53** pe, u8* pf, int* pv) {
    if (o->ents[i]) {
        if (pe) *pe = o->ents[i];
        if (pf) *pf = o->ents[i]->flags & 1;
    } else {
        if (pe) *pe = 0;
        if (pf) *pf = 0;
    }
    if (pv) *pv = o->vals[i];
    return o->ents[i];
}

// --- 0x5424E8 ---
struct O542 { char p[0x244]; Ent53* ents[14]; int vals[14]; };

extern "C" Ent53* FUN_005424e8(O542* o, int i, Ent53** pe, u8* pf, int* pv) {
    if (o->ents[i]) {
        if (pe) *pe = o->ents[i];
        if (pf) *pf = o->ents[i]->flags & 1;
    } else {
        if (pe) *pe = 0;
        if (pf) *pf = 0;
    }
    if (pv) *pv = o->vals[i];
    return o->ents[i];
}

// --- 0x55BEB8 ---

// --- 0x51F848 ---
struct V3f { float x, y, z; };

struct M34 { float m[3][4]; };

// --- 0x55BEB8 ---
extern "C" void FUN_0055beb8(V3f* v, const M34* m) {
    float x = v->x, y = v->y, z = v->z;
    v->x = m->m[0][0] * x + m->m[0][1] * y + m->m[0][2] * z;
    v->y = m->m[1][0] * x + m->m[1][1] * y + m->m[1][2] * z;
    v->z = m->m[2][0] * x + m->m[2][1] * y + m->m[2][2] * z;
}

// --- 0x56BAB8 ---

typedef unsigned short u16;

// --- 0x56BAB8 ---
extern "C" const unsigned DAT_005e5154[256];  // CRC-32 table
extern "C" int FUN_00100958(const u16*);

extern "C" unsigned FUN_0056bab8(const u16* s) {
    unsigned n = FUN_00100958(s) * 2;
    const u8* p = (const u8*)s;
    unsigned crc = ~0u;
    for (unsigned i = 0; i < n; i++) crc = DAT_005e5154[(crc ^ p[i]) & 0xff] ^ (crc >> 8);
    return ~crc;
}

// --- 0x3D3FE4 ---

struct Rec { char d[4]; };

extern "C" const Rec DAT_005e410c;

struct H3d3f { char p[8]; SceneNode* m8; };

struct O3d3f { char p[4]; H3d3f* m4; };

static inline void Start(O3d3f* o, unsigned nameHash) {
    SceneNode* node = FindSceneNode(o->m4->m8, 0x461d25b0);
    node = FUN_0013cc5c(node, 0x1ec61a25, node->group);
    FUN_0013cc0c(node, nameHash, 1, 0, DAT_006fe9b8);
}

extern "C" void FUN_003ea800(H3d3f*, const Rec*, long long);

extern "C" void FUN_003d3fe4(O3d3f* o) {
    const Rec* r = &DAT_005e410c;
    FUN_003ea800(o->m4, r, 4);
    Start(o, 0x139a92a3);
}

// --- 0x559930 ---

struct V3 { int x, y, z; };

extern "C" V3 DAT_007714dc;

struct O5599 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Start(); virtual int Busy();
    char p[0x48 - 4]; int m48; int m4c; u8 m50; u8 m51; char p1[2]; V3 m54; float m60;
};

static inline void Reset(O5599* o, int a) {
    o->m60 = 1.0f;
    o->m4c = 0;
    o->m48 = a;
    o->m51 = 0;
    o->m50 = 0;
}

extern "C" void FUN_00559930(O5599* o, int a) {
    if (o->Busy()) return;
    o->m54.x = DAT_007714dc.x;
    o->m54.y = DAT_007714dc.y;
    o->m54.z = DAT_007714dc.z;
    Reset(o, a);
    o->Start();
}

// --- 0x405110 ---

struct V3_405 { int x, y, z; };

struct Obj405 { char p[0x28]; V3_405 m28; char p1[0x25c - 0x34]; u8 m25c; };

struct Node405 { int m0; Node405* next; Obj405* obj; unsigned mask; int id; };

struct O4051 { char p[0x184]; Node405* m184; };

extern "C" char DAT_00772420[];

extern "C" char DAT_0077242c[];

extern "C" void FUN_00500d54(unsigned, int, int, V3_405*, char*, char*, int, int, int, int, int, int);

extern "C" void FUN_00405110(O4051* o, int id, unsigned mask) {
    for (Node405* n = o->m184; n; ) {
        Node405* next = n->next;
        if (n->id == id && (n->mask & mask)) {
            Obj405* obj = n->obj;
            obj->m25c = 1;
            V3_405 pos;
            pos.x = obj->m28.x;
            pos.y = obj->m28.y;
            pos.z = obj->m28.z;
            FUN_00500d54(0x8cfcddfa, 0, 0x500000, &pos, DAT_00772420, DAT_0077242c, 1, 0, 1, 0, 0, -1);
        }
        n = next;
    }
}
