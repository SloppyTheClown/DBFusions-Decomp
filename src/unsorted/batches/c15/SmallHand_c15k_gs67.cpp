// c15k list 67: second-pass hand matches
// list 67/68 matches (armcc 5.04)
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;

// --- 0x4C74C4: point on a circle around c in the direction of (closest point on a-b) - c, radius r0 + r1
extern "C" float sqrtf(float);
struct V2h4c4 {
    float x, y;
    void Sub(const V2h4c4& c) { x = x - c.x; y = y - c.y; }
    float LenSq() const { return x * x + y * y; }
    void Normalize() {
        float l2 = LenSq();
        if (l2 != 0.0f) { float inv = 1.0f / sqrtf(l2); x = x * inv; y = y * inv; }
    }
};
extern "C" void FUN_004c36f8(V2h4c4* out, const V2h4c4* p, const V2h4c4* a, const V2h4c4* b);
extern "C" float sqrtf(float);
extern "C" void FUN_004c74c4(V2h4c4* o, const V2h4c4* a, const V2h4c4* b, const V2h4c4* c, float r0, float r1) {
    FUN_004c36f8(o, c, a, b);
    o->Sub(*c);
    o->Normalize();
    float r = r0 + r1;
    o->x = o->x * r;
    o->y = o->y * r;
    o->x = o->x + c->x;
    o->y = o->y + c->y;
}


// --- 0x555A8C: when mode is 3 or 4 and the state is 3, start the next step and set state 5; returns 1 if not ready
struct GS5a8c { u8 p0; u8 b1; u8 p2[2]; int f4; u8 b8; u8 p9[7]; u8 b10; };
struct HS5a8c { u8 p0[5]; u8 b5; u8 p6[0xa]; int f10; int f14; u8 p18[0x28 - 0x18]; struct HO5a8c* f28; u8 p2c[0x68 - 0x2c]; int f68; };
struct HO5a8c { u8 p0[0x10]; u8 b10; };
struct DS5a8c { int p0; int f4; };
extern "C" GS5a8c DAT_0079c508;
extern "C" HS5a8c DAT_006ff0a8;
extern "C" DS5a8c DAT_0079d700;
extern "C" int DAT_006ffcb0;
extern "C" void FUN_00161730(void* p);
extern "C" void FUN_00557d30(void);
extern "C" void FUN_00179fcc(int a, void (*cb)(void), int b, int c);
extern "C" void FUN_002d3bf8(int a, int b, int c);
extern "C" int FUN_0030e4b4(int p);
extern "C" int FUN_001275c8(int a, int b);
extern "C" int FUN_00555a8c(void) {
    GS5a8c* g = &DAT_0079c508;
    u8 m = g->b8;
    if (m != 3 && m != 4) return 1;
    u8 st = g->b10;
    u8 zero = 0; // declared here: retail materialises the 0 between the state load and its test
    if (st != 3) return 1;
    if (m != 3) {
        HS5a8c* h = &DAT_006ff0a8;
        if (h->b5) {
            if (h->f28->b10 == 1) FUN_00161730(h->f28);
            h->b5 = zero;
        }
        FUN_00161730((void*)h->f14);
        FUN_00179fcc(h->f14, FUN_00557d30, h->f10, 1);
        g->b10 = 5;
        FUN_002d3bf8(h->f68, h->f14, DAT_0079d700.f4);
        return 0;
    }
    int r = FUN_0030e4b4(DAT_006ffcb0);
    g->b10 = 5;
    return FUN_001275c8(r, 0x1e); // 0x1e: request id passed on (meaning unknown)
}

// --- 0x4F8118: toggle a timed flag on the list node with the given key
struct Nd118 { u8 p0[4]; Nd118* next; int key; u8 pc[0x24 - 0xc]; float f24; u8 b28; };
struct L118 { u8 p0[0x30]; Nd118* head; };
struct R118 { u8 p0[4]; L118* f4; };
extern "C" R118 DAT_006fdbfc;
extern "C" void* DAT_006fef08;
extern "C" void* FUN_00156104(void* g, int key);
extern "C" float FUN_005965d4(void* h);
extern "C" void FUN_0016e598(void* h, float f, int a);
extern "C" void FUN_004f8118(int key, int flag) {
    Nd118* n = DAT_006fdbfc.f4->head;
    if (n != 0) {
        do {
            int k = n->key;
            Nd118* next = n->next;
            if (k == key) break;
            n = next;
        } while (n != 0);
    }
    if (n == 0) return;
    void* h = FUN_00156104(DAT_006fef08, key);
    if (h == 0) return;
    if (flag) {
        if (n->b28 != 0) return;
        n->f24 = FUN_005965d4(h);
        FUN_0016e598(h, 0.0f, 0);
        n->b28 = 1;
    } else {
        if (n->b28 == 0) return;
        FUN_0016e598(h, n->f24, 0);
        n->b28 = 0;
    }
}


// --- 0x3D26C4: start effect kind 0xA on the global's effect object (hash 0xB49936F9), then request 0x3FF5896C
// Link record of the effect object (two of them at +0x43F0 / +0x4404)
struct Link6c4 { int p0; u8 active; int f8; int fc; int owner; void Reset() { active = 0; fc = 0; f8 = 0; owner = -1; } };
// Same object as Repo include/unsorted/Obj373194.h (0x445C bytes, Reset = 0x373194), tail laid out
class Obj373194 { public: void Reset(); int data[0x445c / 4]; };
struct Fx6c4 {
    void SetKind(u8 k) { kind = k; }
    void SetCount(int n) { count = n; }
    u8 kind; u8 p1[0x437]; u32 hash438; u8 p43c[0x3fa8]; int count; u8 p43e8[8]; Link6c4 linkA; Link6c4 linkB;
};
extern "C" void FUN_00373044(void* o, int a, u32 h, int b, int c, u32 d, u32 e);
extern "C" void* DAT_006fdc08;
extern "C" void FUN_003f2a54(void* o, u32 h, void* s, int a);
extern "C" void FUN_003d26c4(void* o) {
    u8* base = (u8*)DAT_006fdc08;
    base += 0xac;                      // effect object inside the global
    Fx6c4* s = (Fx6c4*)base;
    ((Obj373194*)s)->Reset();
    s->SetKind(0xa);                   // effect kind 10
    // 0x7E80D1E0 / 0x0560FF6C / 0x7B0861BA: resource name hashes (game data)
    FUN_00373044(s, 0, 0x7e80d1e0, 0, 0, 0x0560ff6c, 0x7b0861ba);
    s->hash438 = 0xb49936f9;           // name hash (game data)
    s->SetCount(1);
    s->linkA.Reset();
    s->linkB.Reset();
    FUN_003f2a54(o, 0x3ff5896c, s, 1); // 0x3FF5896C: request id hash used by the sibling handlers
}

// --- 0x3DC204: same as 0x3D26C4 with hash 0x2D906743
extern "C" void FUN_003dc204(void* o) {
    u8* base = (u8*)DAT_006fdc08;
    base += 0xac;                      // effect object inside the global
    Fx6c4* s = (Fx6c4*)base;
    ((Obj373194*)s)->Reset();
    s->SetKind(0xa);                   // effect kind 10
    // 0x7E80D1E0 / 0x0560FF6C / 0x7B0861BA: resource name hashes (game data)
    FUN_00373044(s, 0, 0x7e80d1e0, 0, 0, 0x0560ff6c, 0x7b0861ba);
    s->hash438 = 0x2d906743;           // name hash (game data)
    s->SetCount(1);
    s->linkA.Reset();
    s->linkB.Reset();
    FUN_003f2a54(o, 0x3ff5896c, s, 1); // 0x3FF5896C: request id hash used by the sibling handlers
}
