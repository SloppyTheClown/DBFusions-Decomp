// Small game functions matched by hand (hand batch b12b, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
// --- 0x48F2E0 ---

typedef unsigned char u8;

// --- 0x48F2E0 --- if flag +0x125C set: virtual slot 4 or 3 of +0x1268
struct VG { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); };

struct S48f2e0 { char p[4]; u8 b4; char q[0xb]; VG* m10; };

struct O48f2e0 { char p[0x1258]; S48f2e0 s; };

extern "C" void FUN_0048f2e0(O48f2e0* o, int which) {
    S48f2e0* s = &o->s;
    if (s->b4) {
        if (which) s->m10->v4();
        else s->m10->v3();
    }
}

// --- 0x490DAC ---

typedef unsigned int u32;

// --- 0x490DAC --- two 0x60-byte entries at +0x44
struct E490dac { char p[0x60]; };

struct O490dac { char p[0x44]; E490dac e[2]; };

extern "C" void FUN_00599864(E490dac* e);

extern "C" void FUN_00490dac(O490dac* o) {
    for (u32 i = 0; i < 2; i++) FUN_00599864(&o->e[i]);
}

// --- 0x4917C8 --- singleton at 0x6FBD64, 0x860 bytes
struct S4917c8 { void* inst; Heap* heap; };

extern "C" S4917c8 DAT_006fbd64;

extern "C" void* FUN_00491b20(void* mem);

extern "C" void* FUN_004917c8(Heap* heap) {
    if (DAT_006fbd64.inst) return DAT_006fbd64.inst;
    DAT_006fbd64.heap = heap;
    DAT_006fbd64.inst = FUN_00491b20(operator new(0x860, heap));  // 0x860: object size
    return DAT_006fbd64.inst;
}

// --- 0x492CD4 --- forward to +0x10
struct O492cd4 { char p[0x10]; void* m10; };

extern "C" void FUN_0047cc54(void* x, int a, int b, int c, int d, float farg0, float farg1);

extern "C" void FUN_00492cd4(O492cd4* o, int a, int b, int c, int d, float farg0, float farg1) {
    FUN_0047cc54(o->m10, a, b, c, d, farg0, farg1);
}

// --- 0x497E4C --- store into the current 0x228-byte entry unless locked
struct E497e4c { int v; char p[0x224]; };

struct O497e4c { char p[0x4434]; E497e4c e[28]; char q[0x80d8 - 0x8094]; int k; char c; u8 locked; };

extern "C" void FUN_00497e4c(O497e4c* o, int v) {
    if (!o->locked) o->e[o->k].v = v;
}

// --- 0x49A950 ---

// --- 0x49A950 / 0x49A97C / 0x49A9B0 --- singleton at 0x6FBF90
extern "C" char DAT_006dcd08;  // the class's vtable
struct G49a {
    void* vt; Heap* heap; char block[0x804]; float f80c; int m810; int m814;
    G49a(Heap* h) : vt(&DAT_006dcd08), heap(h), f80c(3.0f), m810(0), m814(0) {  // 3.0f: retail pool word 0x40400000
        FUN_00301e60(block, sizeof(block));
    }
};

extern "C" G49a* DAT_006fbf90;

extern "C" char* FUN_0049a950(int* out) {
    if (!DAT_006fbf90) return 0;
    *out = *(int*)((char*)DAT_006fbf90 + 0x808);
    return DAT_006fbf90->block;
}

// --- 0x49A97C ---

extern "C" int FUN_0049afbc(G49a* g, int a, int b, int c, int d, float farg0);

extern "C" int FUN_0049a97c(int a, int b, int c, int d, float farg0) {
    if (!DAT_006fbf90) return 0;
    return FUN_0049afbc(DAT_006fbf90, a, b, c, d, farg0);
}

// --- 0x49B3D4 ---

// --- 0x49B3D4 / 0x49B674 --- table at 0x6FBD28
struct G49b { int m0; int a[8]; };

extern "C" G49b* DAT_006fbd28;

extern "C" int FUN_0049b3d4(int i) {
    if (!DAT_006fbd28) return 0;
    return DAT_006fbd28->a[i];
}

// --- 0x4A1270 ---

// --- 0x6FBF00 globals: 0x49F1E8, 0x4A1270, 0x4ACC90, 0x4ACCBC, 0x4B0094
struct VD { virtual ~VD(); };

struct T49f { char p[8]; int m8; };

struct Sub4ac { char p[0x50]; int m50; };

struct X4ac { int m0; Sub4ac s4; char q[0xac - 4 - sizeof(Sub4ac)]; Sub4ac sac; };

struct G6fbf00 { T49f* m0; X4ac* m4; VD* m8; };

extern "C" G6fbf00 DAT_006fbf00;

extern "C" T49f* FUN_004a8850(void* mem, Heap* heap);

extern "C" void FUN_004a7420(T49f* t);

extern "C" void FUN_004a1270(Heap* heap) {
    if (!DAT_006fbf00.m0) {
        DAT_006fbf00.m0 = FUN_004a8850(operator new(0x497c, heap), heap);  // 0x497c: object size
        FUN_004a7420(DAT_006fbf00.m0);
    }
}

// --- 0x4A8C10 --- +4 float of 0x6FBEF8 above 0
struct G4a8c { int m0; float f4; };

extern "C" G4a8c* DAT_006fbef8;

extern "C" bool FUN_004a8c10() {
    if (!DAT_006fbef8) return false;
    return DAT_006fbef8->f4 > 0.0f;
}

// --- 0x4A9678 --- (table size spans 2 functions; real body 0xC)
extern "C" void* DAT_006fbeec;

extern "C" int FUN_00480d68(void* x);

extern "C" int FUN_004a9678() { return FUN_00480d68(DAT_006fbeec); }

// --- 0x4B0094 ---

extern "C" void FUN_004b0094() {
    if (DAT_006fbf00.m8) {
        delete DAT_006fbf00.m8;
        DAT_006fbf00.m8 = 0;
    }
}

// --- 0x49A9B0 ---

extern "C" void FUN_0049a9b0(Heap* heap) {
    if (!DAT_006fbf90) DAT_006fbf90 = new (heap) G49a(heap);
}

// --- 0x4C2098 ---

// --- 0x6FBF84 globals: 0x4B1EC4, 0x4B1F44, 0x4C2018, 0x4C2098
struct T4b1 { int m0; u32 a[3]; u32 m10; };

struct P4c2 { int m0; int m4; char p[0xa4 - 8]; int ma4; };

struct G6fbf84 { P4c2* m0; T4b1* m4; };

extern "C" G6fbf84 DAT_006fbf84;

extern "C" int FUN_004bf448(P4c2* p, int a, int b);

extern "C" int FUN_004c2098(int a, int b) {
    if (!DAT_006fbf84.m0) return -1;
    return FUN_004bf448(DAT_006fbf84.m0, a, b);
}

// --- 0x4C7D3C ---

struct S4c7 { char p[0x150]; VG* m150; };

struct O4c7 { char p[0x430]; S4c7* m430; };

extern "C" void FUN_004c7d3c(O4c7* o) { if (o->m430) o->m430->m150->v3(); }

// --- 0x4C7D5C ---

extern "C" void FUN_004c7d5c(O4c7* o) { if (o->m430) o->m430->m150->v4(); }

// --- 0x4D28E8 --- update, then if ready notify 0x6FBEEC with 0x15
extern "C" void FUN_004ca65c(void* object);

extern "C" bool FUN_004b00c4();

extern "C" void FUN_004850a4(void* g, int id);

extern "C" void FUN_004d28e8(void* object) {
    FUN_004ca65c(object);
    if (FUN_004b00c4()) FUN_004850a4(DAT_006fbeec, 0x15);
}

// --- 0x4DFAEC ---

// --- 0x4DFAEC / 0x4E18B4 --- current entry of the party table
struct X479 { char p[0x24]; u8 b24; };

struct E479 { X479* x; char q[20]; };

struct P479 { char p[0x430]; E479 e[9]; int k; u8 on; };

extern "C" u8 FUN_004dfaec(P479* p) {
    if (!p->on) return 0;
    X479* x = p->e[p->k].x;
    if (x) return x->b24;
    return 0;
}

// --- 0x4E9B00 ---

struct G6fc118 { VD* m0; int m4; };

extern "C" G6fc118 DAT_006fc118;

extern "C" void FUN_004e9b00() {
    if (DAT_006fc118.m0) {
        delete DAT_006fc118.m0;
        DAT_006fc118.m4 = 0;
        DAT_006fc118.m0 = 0;
    }
}

// --- 0x4EA5B4 --- call 0x4E47F0 on each non-null entry
struct O4ea5b4 { char p[0x24]; int n; void* a[1]; };

extern "C" void FUN_004e47f0(void* x);

extern "C" void FUN_004ea5b4(O4ea5b4* o) {
    for (int i = 0; i < o->n; i++) {
        if (o->a[i]) FUN_004e47f0(o->a[i]);
    }
}

// --- 0x4ED8C0 --- set mode byte +0xBC0 and its angle (0 or pi)
struct O4ed8c0 { char p[0xbc0]; u8 mode; char q[3]; float angle; };

extern "C" void FUN_004ed8c0(O4ed8c0* o, u8 mode) {
    o->mode = mode;
    if (mode == 0) o->angle = 0.0f;
    else if (mode == 1) o->angle = 3.14159274f;  // pi, retail pool word 0x40490FDB
}

// --- 0x4ED980 --- shrink the count at +0x418, clearing dropped slots (max 20)
struct O4ed980 { char p[0x418]; u32 n; int a[20]; };

extern "C" void FUN_004ed980(O4ed980* o, u32 n) {
    if (o->n > n) {
        for (u32 i = n; i < o->n && i < 20; i++) o->a[i] = 0;
    }
    o->n = n;
}

// --- 0x4F269C --- set flag 0x6FE5F9, then 0x181DC4(1, 2, 3, 0xFF)
extern "C" u8 DAT_006fe5f9;

extern "C" void FUN_00181dc4(int a, int b, int c, int d);

extern "C" void FUN_004f269c() {
    DAT_006fe5f9 = 1;
    FUN_00181dc4(1, 2, 3, 0xff);
}

// --- 0x4F428C ---

// --- 0x6FCDF4 save object at +0x4988: 0x4F2C20, 0x4F3288, 0x4F428C, 0x4F4380, 0x4F4B00, 0x4F4B9C, 0x4F4BF8, 0x4F4C24
struct Sub327c { char p[0x30]; u32 m30; char q[0xc8 - 0x34]; u32 mC8; char r[0xe0 - 0xcc]; u32 mE0; };

struct Save4988 { char p[0x3254]; u32 bits3254[5]; u32 bits3268[5]; Sub327c sub; };

struct Part4000 { char p[0x988]; Save4988* save; };

struct Root6fcdf4 { char p[0x4000]; Part4000 part; };

extern "C" Root6fcdf4* DAT_006fcdf4;

extern "C" void FUN_004f375c(int id, u32 v);

extern "C" void FUN_004f428c(u32 x) {
    Sub327c* s = &DAT_006fcdf4->part.save->sub;
    FUN_004f375c(0xc, s->m30 | x);
}

// --- 0x4900F4 ---

struct O4900f4 { char p[0x40]; u32 m40; u32 m44; };

extern "C" bool FUN_004900f4(O4900f4* o, int i) {
    if (i < 0) return false;
    int one = 1;
    return (o->m44 & (one << i)) ? true : false;
}

// --- 0x4913B8 ---

struct E4913b8 { char p[0xc]; int k; char q[0x10]; };

struct F4913b8 { int v; char q[0x1c]; };

struct O4913b8 { char p[0xa4]; E4913b8 e[8]; F4913b8 f[8]; };

extern "C" E4913b8* FUN_004913b8(O4913b8* o, int i) {
    if (o->e[i].k == -1) return 0;
    if (o->f[o->e[i].k].v) return &o->e[i];
    return 0;
}

// --- 0x49B674 ---

extern "C" int FUN_001535f4(int a, int b);

extern "C" int FUN_0049b674(int a, int b) {
    if (!DAT_006fbd28) return 0;
    return FUN_001535f4(a, b);
}

// --- 0x490034 ---

struct O490034 { void* m0; void* m4; char p[0x124c - 8]; float a, b; };

extern "C" void* FUN_0017047c(void* x);

extern "C" float FUN_005887a4(void* x, int id, int z);

extern "C" float FUN_00490034(O490034* o) {
    float f = FUN_005887a4(FUN_0017047c(o->m4), 0x17, 0) + 1.0f;
    float r = (o->a - 1.0f) + f;
    r = (o->b - 1.0f) + r;
    return r < 0.0f ? 0.0f : r;
}

// --- 0x49014C ---

extern "C" bool FUN_0049014c(O4900f4* o, int i) {
    if (i < 0) return false;
    int one = 1;
    return (o->m40 & (one << i)) ? true : false;
}

// --- 0x4C6084 ---

struct O4c6 { char p[0xd8]; int state; };

extern "C" bool FUN_004c6084(O4c6* o) {
    if (o) {
        int s = o->state;
        if (s == 2 || s == 3 || s == 4) return true;
    }
    return false;
}

// --- 0x4C6690 ---

struct O4c6690 { char p[0xb4]; int busy; int mode; };

extern "C" bool FUN_004c6690(O4c6690* o) {
    if (!o || o->busy) return false;
    return o->mode == 0 || o->mode == 1;
}

// --- 0x4C60AC ---

struct Sub3b { int m0; O4c6* m4; };

struct P2 { char p[0x3b00]; Sub3b s; };

extern "C" bool FUN_004c60ac(P2* p) {
    Sub3b* s = &p->s;
    O4c6* o = s->m4;
    if (o) {
        int st = o->state;
        if (st == 0 || st == 2) return true;
        if (st == 3 || st == 4) return true;
    }
    return false;
}

// --- 0x4B1F44 ---

extern "C" void FUN_004b1f44(int i, u32 v) {
    T4b1* t = DAT_006fbf84.m4;
    if (t) {
        t->a[i] = v;
        u32 m = t->m10;
        if (v > m) v = m;
        t->a[i] = v;
    }
}

// --- 0x4E18B4 ---

extern "C" P479* DAT_006fd868;

struct Y48b { char p[0x50]; u8 b50; };

extern "C" Y48b* FUN_00501ee8(X479* x);

extern "C" bool FUN_004e18b4() {
    P479* p = DAT_006fd868;
    if (FUN_00501ee8(p->e[p->k].x)->b50) return false;
    return true;
}

// --- 0x46C95C ---

struct Ent { int key; int m4; char data[0x20]; };

struct Save { char p[0x1010]; u32 bits[0x147]; int ids[1000]; char q[0x253c - 0x152c - 4000]; Ent e[64]; };

struct Owner { char p[0x4988]; Save* save; };

extern "C" bool FUN_0046c95c(Owner* o, int id) {
    for (u32 i = 0; i < 1000; i++) {
        if (o->save->ids[i] == 0) return false;
        if (o->save->ids[i] == id) return true;
    }
    return false;
}
