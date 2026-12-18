// Small game functions matched by hand (hand batch b12c, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/Root6FCDF4.h"
// --- 0x4F4C50 ---

// --- 0x4F4C50 / 0x4F4CAC / 0x4F4D04 --- bits 1, 5, 4 of the flags at +0x327C+0x30
// (same spelling as the matched sibling 0x4F4CD8 in Sub327C_reads.cpp)
extern "C" int FUN_004f4c50() {
    Sub327C &sub = DAT_006fcdf4->part.object->sub;
    int isSet = sub.field30 & 2;
    if (isSet) isSet = 1;
    return isSet;
}

// --- 0x4F4CAC ---

extern "C" int FUN_004f4cac() {
    Sub327C &sub = DAT_006fcdf4->part.object->sub;
    int isSet = sub.field30 & 0x20;
    if (isSet) isSet = 1;
    return isSet;
}

// --- 0x4F4D04 ---

extern "C" int FUN_004f4d04() {
    Sub327C &sub = DAT_006fcdf4->part.object->sub;
    int isSet = sub.field30 & 0x10;
    if (isSet) isSet = 1;
    return isSet;
}

// --- 0x4F7764 ---

// --- 0x4F7764 / 0x4F7A4C --- look up an entry in the 0x6FEF08 table, then act on it
extern "C" void* DAT_006fef08;

extern "C" void* FUN_00156104(void* table, int id);

extern "C" int FUN_005964b8(void* e);

extern "C" int FUN_004f7764(int id) {
    void* e = FUN_00156104(DAT_006fef08, id);
    if (e == 0) return -1;
    return FUN_005964b8(e);
}

// --- 0x4F77B0 ---

// --- 0x4F77B0 / 0x4F8270 --- find the node with key `key` in the 0x6FDBFC list
struct Node4f7 { int m0; Node4f7* next; int key; char p[0x10]; int v1c; int v20; };

struct List4f7 { char p[0x30]; Node4f7* head; };

struct G6fdbfc { int m0; List4f7* list; };

extern "C" G6fdbfc DAT_006fdbfc;

extern "C" int FUN_004f77b0(int key) {
    List4f7* l = DAT_006fdbfc.list;
    if (l) {
        for (Node4f7* n = l->head; n; ) {
            Node4f7* nx = n->next;
            int k = n->key;
            if (k == key) return n->v1c;
            n = nx;
        }
    }
    return -1;
}

// --- 0x4F7A4C ---

extern "C" void FUN_0016e3f0(void* e, int v);

extern "C" void FUN_004f7a4c(int id, int v) {
    void* e = FUN_00156104(DAT_006fef08, id);
    if (e) FUN_0016e3f0(e, v);
}

// --- 0x4F8270 ---

extern "C" int FUN_004f8270(int key) {
    List4f7* l = DAT_006fdbfc.list;
    if (l) {
        for (Node4f7* n = l->head; n; ) {
            Node4f7* nx = n->next;
            int k = n->key;
            if (k == key) return n->v20;
            n = nx;
        }
    }
    return -1;
}

// --- 0x5009A8 ---

typedef unsigned char u8;

// --- 0x5009A8 / 0x501040 --- find `key` in the 0x77271C table and act on it
struct T77271c { int m0; };

struct E5009a8 { char p[0x15d]; u8 b15d; };

extern "C" T77271c DAT_0077271c;

extern "C" E5009a8* FUN_0055ece4(T77271c* t, void* key);

extern "C" void FUN_005009a8(void* key, u8 v) {
    if (key == 0) return;
    T77271c* t = &DAT_0077271c;
    E5009a8* e = FUN_0055ece4(t, key);
    if (e) e->b15d = v;
}

// --- 0x500BE4 ---

typedef unsigned int u32;

// --- 0x500BE4 --- store a value and a count/12 into the 0x6FD814 object
struct O500be4 { char p[0x24]; u32 m24; int m28; };

extern "C" O500be4* DAT_006fd814;

extern "C" void FUN_00500be4(int a, u32 b) {
    O500be4* o = DAT_006fd814;
    if (o) {
        o->m28 = a;
        o->m24 = b / 12;  // umull by 0xAAAAAAAB, lsr #3
    }
}

// --- 0x501040 ---

extern "C" void FUN_0056840c(E5009a8* e);

extern "C" void FUN_00501040(void* key) {
    if (key == 0) return;
    T77271c* t = &DAT_0077271c;
    E5009a8* e = FUN_0055ece4(t, key);
    if (e) FUN_0056840c(e);
}

// --- 0x501E54 --- the owner's heap, or the default heap at 0x6FECDC
struct Heap;

struct Owner501e54 { char p[0x40]; int m40; char heap[4]; };

extern "C" Heap* DAT_006fecdc;

extern "C" Heap* FUN_00501e54(Owner501e54* o) {
    if (o->m40 >= 0) return (Heap*)o->heap;
    return DAT_006fecdc;
}

// --- 0x501E7C ---

// --- 0x501E7C / 0x501EAC / 0x501EE8 --- sub-objects of the current 0x6FD868 +0x448 entry
struct E448 { char p[0x10]; int m10; char q[0xec - 0x14]; char sEC[0x1b8 - 0xec]; char s1B8[0x23c - 0x1b8]; char s23C[4]; };

struct P501e { char p[0x448]; E448* e; };

extern "C" P501e* DAT_006fd868;

extern "C" void* FUN_00501e7c() {
    E448* e = DAT_006fd868->e;
    if (e && e->m10 == 0) return e->s23C;
    return 0;
}

// --- 0x501EAC ---

extern "C" void* FUN_00501eac() {
    E448* e = DAT_006fd868->e;
    if (e && e->m10 == 0) return e->sEC;
    return 0;
}

// --- 0x501EE8 ---

extern "C" void* FUN_00501ee8() {
    E448* e = DAT_006fd868->e;
    if (e && e->m10 == 0) return e->s1B8;
    return 0;
}

// --- 0x504F74 --- select entry i of an offset table: +0x10 = data, +0x14 = its first word
struct O504f74 { int m0; int m4; char* base; int index; int* data; int first; };

extern "C" void FUN_00504f74(O504f74* o, int i) {
    o->index = i;
    char* base = o->base;
    int* tbl = (int*)(base + 8);
    int* p = (int*)(base + tbl[i]);
    int first = *p++;
    o->data = p;
    o->first = first;
}

// --- 0x507D58 --- +0x15C8 set and 0x556E34 of it differs
struct O507d58 { char p[0x15c8]; int m15c8; };

extern "C" int FUN_00556e34(int v);

extern "C" bool FUN_00507d58(O507d58* o) {
    if (o->m15c8 && FUN_00556e34(o->m15c8) != o->m15c8) return 1;
    return 0;
}

// --- 0x509CFC ---

typedef unsigned short u16;

// --- 0x509CFC --- flag bit of +0x1C for kinds 0x12 / 0x26
struct O509cfc { char p[0x1c]; u16 h1c; };

extern "C" int FUN_00509cfc(O509cfc* o, int kind) {
    switch (kind) {  // 0x26 first: retail lays its block out first
    case 0x26: if (o->h1c & 0x2000) return 1; return 0;
    case 0x12: if (o->h1c & 0x200) return 1; return 0;
    }
    return 0;
}

// --- 0x50E0D8 --- set +0x144 down the +0x160 chain, mirror into +8 -> +0x98C -> +0x60
struct Y50e { char p[0x60]; int m60; };

struct X50e { char p[0x98c]; Y50e* y; };

struct O50e0d8 { char p[8]; X50e* x; char q[0x144 - 0xc]; int m144; char r[0x160 - 0x148]; O50e0d8* next; };

extern "C" void FUN_0050e0d8(O50e0d8* o, int v) {
    o->m144 = v;
    if (o->x) o->x->y->m60 = v;
    if (o->next) FUN_0050e0d8(o->next, v);
}

// --- 0x511778 --- entry i of the 11-entry table at 0x5E5734, -1 out of range
extern "C" const int DAT_005e5734[11];

extern "C" int FUN_00511778(int i) {
    if (i >= 0) { if ((u32)i < 11) return DAT_005e5734[i]; }
    return -1;
}

// --- 0x51179C --- entry i of the 14-entry table at 0x5E5760, 0 for -1 / out of range
extern "C" const int DAT_005e5760[14];

extern "C" int FUN_0051179c(u32 i) {
    if (i == (u32)-1 || i >= 14) return 0;
    return DAT_005e5760[i];
}

// --- 0x5121D0 --- store +0x120 on the last object of the +0x10C chain
struct O5121d0 { char p[0x10c]; O5121d0* next; char q[0x120 - 0x110]; float f120; };

extern "C" void FUN_005121d0(O5121d0* o, float v) {
    if (o->next) FUN_005121d0(o->next, v);
    else o->f120 = v;
}

// --- 0x512424 --- store +0x11C; set flag 0x80 when |v| <= FLT_EPSILON (0x34000000)
struct O512424 { u32 flags; char p[0x11c - 4]; float f11c; };

extern "C" void FUN_00512424(O512424* o, float v) {
    o->f11c = v;
    if (v < 0.0f) v = -v;
    if (v <= 1.1920929e-7f) o->flags |= 0x80;
}

// --- 0x5138B4 --- store +0xE4 and its int value at +0xE8, clear flags 2|4
struct O5138b4 { u32 flags; char p[0xe4 - 4]; float fe4; int ie8; };

extern "C" void FUN_005138b4(O5138b4* o, float v) {
    o->fe4 = v;
    int iv = (int)o->fe4;  // converted from the stored member: keeps retail's store-then-convert order
    o->ie8 = iv;
    o->flags &= ~6u;
}

// --- 0x513934 --- link a +0x114 chain to this object's root (+0x10C)
struct O513934 { char p[0x10c]; O513934* root; char q[0x114 - 0x110]; O513934* next; };

extern "C" void FUN_00513934(O513934* o, O513934* c) {
    o->next = c;
    O513934* r = o->root ? o->root : o;
    for (; c; c = c->next) c->root = r;
}

// --- 0x514280 --- copy a vector into 0x76423C, then refresh via 0x509CA0
struct V3 { float x, y, z; };

extern "C" V3 DAT_0076423c;

extern "C" void FUN_00509ca0();

extern "C" void FUN_00514280(const V3* v) {
    DAT_0076423c = *v;
    FUN_00509ca0();
}

// --- 0x5170D0 --- update, then virtual slot 3 of +0x20
struct V5170 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };

struct O5170d0 { char p[0x20]; V5170* child; };

extern "C" void FUN_005168f4(O5170d0* o);

extern "C" void FUN_005170d0(O5170d0* o) {
    FUN_005168f4(o);
    if (o->child) o->child->f3();
}

// --- 0x51DA90 --- set +0x30/+0x34 of the +0xF4 list node with key +0x1C
struct N51d { int m0; N51d* next; char p[0x1c - 8]; int key; char q[0x30 - 0x20]; int m30; int m34; };

struct O51da90 { char p[0xf4]; N51d* head; };

static inline N51d* Find51d(O51da90* o, int key) {
    for (N51d* n = o->head; n; n = n->next)
        if (n->key == key) return n;
    return 0;
}

extern "C" void FUN_0051da90(O51da90* o, int key, int a, int b) {
    N51d* n = Find51d(o, key);
    if (n) { n->m30 = a; n->m34 = b; }
}

// --- 0x51F790 --- find node with key (+8) in the +0xC list and hand it to 0x51F48C
struct N51f { int m0; N51f* next; int key; };

struct O51f790 { char p[0xc]; N51f* head; };

extern "C" void FUN_0051f48c(O51f790* o, N51f* n);

extern "C" void FUN_0051f790(O51f790* o, int key) {
    for (N51f* n = o->head; n; ) {
        N51f* nx = n->next;
        int k = n->key;
        if (k == key) { FUN_0051f48c(o, n); return; }
        n = nx;
    }
}

// --- 0x52B960 --- v > -1000.0f (0xC47A0000), compared as bits
extern "C" bool FUN_0052b960(float v) {
    return v > -1000.0f;
}

// --- 0x538868 --- set bit `bit` in the +0x268 mask (-1 = none yet), then 0x5386A0(o, -1)
struct O538868 { char p[0x268]; int mask; };

extern "C" void FUN_005386a0(O538868* o, int v);

extern "C" void FUN_00538868(O538868* o, int bit) {
    if (o->mask == -1) o->mask = 0;
    o->mask |= 1 << bit;
    FUN_005386a0(o, -1);
}

// --- 0x539430 --- virtual slot 1 of the argument, if any
struct V5394 { virtual void f0(); virtual void f1(); };

extern "C" void FUN_00539430(void* self, V5394* p) {
    if (p) p->f1();
}

// --- 0x54158C --- set flag bit 1 of +0x7B5 and mirror it into bit 27 of +0x1F8
struct Bits7b5 { u8 a : 1; u8 on : 1; u8 rest : 6; };

struct O54158c { char p[0x1f8]; u32 m1f8; char q[0x7b5 - 0x1fc]; Bits7b5 bits; };

extern "C" void FUN_00156350(void* o);

// Through a helper: retail re-reads the stored bit and loads +0x1F8 after the strb.
static inline void SetBit27(O54158c* o, bool on) {
    if (on) o->m1f8 |= 0x8000000;
    else o->m1f8 &= ~0x8000000u;
}

extern "C" void FUN_0054158c(O54158c* o, bool on) {
    o->bits.on = on;
    SetBit27(o, o->bits.on);
    FUN_00156350(o);
}

// --- 0x541684 --- copy a 16-byte value into +0x32C, then refresh
struct Q16 { int a, b, c, d; };

struct O541684 { char p[0x32c]; Q16 q; };

extern "C" void FUN_005402b4(O541684* o);

extern "C" void FUN_00541684(O541684* o, const Q16* q) {
    o->q = *q;
    FUN_005402b4(o);
    FUN_00156350(o);
}

// --- 0x5447D8 --- deleting destructor: vtable, unhook from the owner's +0x34, tear down, free
struct O5447e0;

struct P5447e0 { char p[0x34]; O5447e0* cur; };

extern "C" P5447e0 DAT_006fe8e4;  // the owner
extern "C" char DAT_006df2a8[];   // vtable

struct O5447e0 { void* m0; };

extern "C" void* FUN_0053c820(O5447e0* o, P5447e0* p);

extern "C" void FUN_005447d8(O5447e0* o) {
    P5447e0* p = &DAT_006fe8e4;
    o->m0 = DAT_006df2a8;
    if (p->cur == o) p->cur = 0;
    operator delete(FUN_0053c820(o, p));
}

// --- 0x551AFC --- attach p, create its handle via 0x54CD88, set the handle's callback
struct Cb551 { void (*fn)(); void* ctx; };

struct H551 { char p[0x1d8]; Cb551 cb; };

struct P551afc;

struct O551afc { char p[0x218]; P551afc* p218; H551* h21c; };

struct P551afc { char p[0x5c]; O551afc* owner; char q[0x64 - 0x60]; int m64; };

extern "C" void FUN_00551a00();

extern "C" H551* FUN_0054cd88(P551afc* p, int a, int b);

extern "C" void FUN_00551afc(O551afc* o, P551afc* p) {
    o->p218 = p;
    p->owner = o;
    H551* h = FUN_0054cd88(p, 1, p->m64);
    o->h21c = h;
    h->cb.fn = FUN_00551a00;
    h->cb.ctx = o;
}

// --- 0x554D14 --- go on to 0x554D34 when +0x84C and +0x800+0x50 are both set
struct Sub554 { char p[0x4c]; u8 b4c; char q[3]; u8 b50; };

struct O554d14 { char p[0x800]; Sub554 sub; };

extern "C" void FUN_00554d34(O554d14* o, int a, int b);

extern "C" void FUN_00554d14(O554d14* o, int a, int b) {
    Sub554& s = o->sub;
    if (s.b4c && s.b50) FUN_00554d34(o, a, b);
}

// --- 0x554F78 --- when active (+0x11) and v != -1: 0x5AAEE0(+0x44), store +0x5C
struct O554f78 { char p[0x11]; u8 b11; char q[0x44 - 0x12]; void* m44; char r[0x5c - 0x48]; int m5c; };

extern "C" void FUN_005aaee0(void* p, int arg1);

extern "C" void FUN_00554f78(O554f78* o, int v) {
    if (o->b11 && v != -1) {
        FUN_005aaee0(o->m44, v);
        o->m5c = v;
    }
}

// --- 0x559D64 ---

struct V559 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };

struct O559d64 : V559 { char p[0x48 - 4]; int m48; int m4c; u8 b50; u8 b51; char q[0x60 - 0x52]; float f60; };

extern "C" void FUN_00559d64(O559d64* o, int v) {
    o->f60 = 0.0f;  // retail pool word 0x00000000
    o->m48 = v;
    o->m4c = 0;
    o->b51 = 1;
    o->b50 = 0;
    o->f4();
}

// --- 0x569D38 --- set flag bit 3 of +0x110 when +0x108 is set
struct Bits110 { u8 a : 3; u8 on : 1; u8 rest : 4; };

struct O569d38 { char p[0x108]; void* m108; char q[4]; Bits110 bits; };

extern "C" void FUN_00569d38(O569d38* o, bool on) {
    if (o->m108) o->bits.on = on;
}

// --- 0x56AF38 --- CRC-32 of a C string (table at 0x5E5154)
extern "C" const u32 DAT_005e5154[256];

extern "C" u32 FUN_0056af38(const u8* s, u32 crc) {
    crc = ~crc;
    while (*s) crc = DAT_005e5154[(crc ^ *s++) & 0xff] ^ (crc >> 8);
    return ~crc;
}
