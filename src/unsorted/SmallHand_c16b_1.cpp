// Game functions matched by hand (batch c16b, 2026-12-17), armcc 5.04: 0x38B27C - 0x3B67CC.
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef unsigned long long u64;
#include "unsorted/LibraryCallees.h"
extern "C" int FUN_00100094(wchar_t* buf, int size, const wchar_t* fmt, ...);
extern "C" int FUN_00100050(char* buf, int size, const char* fmt, ...);
extern "C" void FUN_0013cbe0(void* n, const void* text, int a, int b);

// --- 0x38B27C: two delayed sounds: count up and play when due
struct Dly38b { int id; u32 limit; u32 count; void Clear() { id = 0; limit = 0; count = 0; } };
struct O38b2 { u8 p0[0x34]; Dly38b a; int f40; Dly38b b; };
extern "C" void FUN_0011ed10(int hash, int a, int b, int c, int d, int e, int f);
extern "C" void* FUN_004f562c();
extern "C" void FUN_004f5348(void* snd, int id, int a2, float a, float b);
extern "C" void FUN_0038b01c(O38b2* o);
extern "C" void FUN_0038b27c(O38b2* o) {
    if (o->a.id) {
        if (++o->a.count >= o->a.limit) {
            FUN_0011ed10(o->a.id, 0, 0, 0, 0, 0, -1);
            o->a.Clear();
        }
    }
    int id = o->b.id;
    if (id) {
        u32 l = o->b.limit;
        if (++o->b.count >= l) {
            FUN_004f5348(FUN_004f562c(), id, 0, 1.0f, 1.0f);
            o->b.Clear();
        }
    }
    FUN_0038b01c(o);
}

// --- 0x3A419C: queue an id unless it is already owned
struct Q3a41 { u8 p0[0x18]; u32 n; int id[10]; u8 a[10]; u8 b[10];
    void Push(int x, bool p, bool r) { id[n] = x; a[n] = p; b[n] = r; n++; } };
struct O3a41 { u8 p0[0x33750]; Q3a41 q; };
extern "C" void* FUN_0041ece8(); extern "C" void* FUN_0058cf8c(void*);
extern "C" int FUN_00590d40(void*, int); extern "C" int FUN_00590d6c(void*, int);
static inline void Add3a41(Q3a41* q, int x, bool p, bool r) { void* save = FUN_0058cf8c(FUN_0041ece8()); if (FUN_00590d40(save, x)) return; if (FUN_00590d6c(save, x)) return; q->id[q->n] = x; q->a[q->n] = r; q->b[q->n] = p; q->n++; }
extern "C" void FUN_003a419c(O3a41* o, int x) {
    if (x == 0) return;
    Q3a41* q = &o->q;
    Add3a41(q, x, false, false);
}

// --- 0x3A570C: leave the pending state, resetting the current unit
struct U3a57 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual int v14();
    u8 p4[0x18c]; u8 b190; u8 p191[0x49]; u8 b1da; u8 b1db; };
struct H3a57;
extern "C" U3a57* H3a57GetUnit(H3a57* h);  // ldr r0,[r0,#0x50]; inlined by the linker
struct G3a57 { u8 p0[0x72c]; u8 on; u8 p1[0x2c7]; H3a57* h; };
struct S3a57 { u8 p0[0x88]; bool on; };
struct O3a57 { u8 p0[0x33e00]; S3a57 s; void Off(bool a) { s.on = a; } };
extern "C" void* DAT_006fcea0; extern "C" G3a57* DAT_006fced8;
extern "C" void* FUN_0041a3c0(void* o, int i); extern "C" void FUN_004182b4(void* p, int a);
extern "C" void FUN_004f28cc(void* p); extern "C" void FUN_003d2050();
static inline void Wake3a57(U3a57* u) { u->b190 = 1; FUN_004f28cc(u); u->b1da = 0; u->b1db = 0; }
extern "C" void FUN_003a570c(O3a57* o) {
    if (!o->s.on) return;
    if (DAT_006fcea0) {
        void* p = FUN_0041a3c0(DAT_006fcea0, -1);
        if (p) FUN_004182b4(p, 1);
    }
    G3a57* g = DAT_006fced8;
    if (g->on && g->h) {
        U3a57* u = H3a57GetUnit(g->h);
        if (u && !u->v14()) {
            Wake3a57(u);
        }
    }
    o->Off(false);
    FUN_003d2050();
}

// --- 0x3A77AC: state step
struct M3a77 { u8 p0[0x94]; void* f94; u8 p98[0xb9c - 0x98]; u8 mb9c[0xd30 - 0xb9c]; int limit; };
struct O3a77 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    M3a77* m; u8 p8[0xc]; u8 state; u8 p15[0x42f]; int time; };
extern "C" int DAT_006fed9c;
extern "C" int FUN_002ffe6c(int a, int b); extern "C" u32 FUN_003cb5d8(void* o); extern "C" int FUN_0035ef9c(void* o);
extern "C" void FUN_003a750c(O3a77*); extern "C" void FUN_003a7624(O3a77*);
static inline void Wait3a77(O3a77* o) { if (FUN_0035ef9c(o->m->f94)) { o->state = 3; FUN_003a7624(o); } }
static inline void Run3a77(O3a77* o) {
    o->time += FUN_002ffe6c(60, DAT_006fed9c);
    if (o->time < o->m->limit) return;
    if (FUN_003cb5d8(o->m->mb9c) != 8) {
        o->v24();
        o->state = 0;
    }
}
extern "C" void FUN_003a77ac(O3a77* o) {
    switch (o->state) {
    case 1:
        FUN_003a750c(o);
        break;
    case 2:
        Wait3a77(o);
        break;
    case 3:
        break;
    case 4:
        Run3a77(o);
        break;
    }
}

// --- 0x3B1D0C: show |value| in two text nodes
struct O3b1d { u8 p0[0x18]; void* f18; u8 p1c[0x14]; void* f30; void* f34; u8 p38[0x1c]; SceneNode* f54; };
extern "C" void* DAT_006fe9b8;
extern "C" const wchar_t* FUN_00158ee0(void* m, u32 hash);
extern "C" void FUN_001257f4(SceneNode* node, int value, int zero);
extern "C" void FUN_003b1d0c(O3b1d* o, int v) {
    if (!o->f18) return;
    wchar_t buf[0x80];
    int a = v >= 0 ? v : -v;
    FUN_00100094(buf, 0x80, FUN_00158ee0(DAT_006fe9b8, 0x67e1326d), a);
    if (o->f30) FUN_0013cbe0(o->f30, buf, 1, 0);
    if (o->f34) FUN_0013cbe0(o->f34, buf, 1, 0);
    FUN_001257f4(o->f54, 0xd, 0);
}

// --- 0x3B67CC: create / run / destroy the child object by state
struct C3b67 { virtual void v00(); virtual void v04(); virtual void v08(); u8 p4[0xffc]; u8 done; u8 p1001[0x1a17]; };
struct Row3b67 { int f0; int f4; int f8; int fc; int f10; };
struct O3b67 { int f0; Heap* heap; C3b67* child; int param; u8 p10[0xdf0]; u8 state; s8 kind; u8 pe02[6]; int time; };
extern "C" const Row3b67 DAT_005e4030[];
extern "C" C3b67* FUN_003711a0(void* mem, Heap* h, u32 hash, void* blk, int one);
extern "C" void FUN_003b71b8(O3b67* o);
extern "C" void FUN_003b67cc(O3b67* o) {
    if (o->state == 0) return;
    o->time++;
    switch (o->state) {
    case 1:
        o->param = DAT_005e4030[o->kind].f8;
        o->child = FUN_003711a0(operator new(sizeof(C3b67), o->heap), o->heap, 0xefcc00e7, &o->param, 1);
        o->child->v08();
        o->state = 2;
        break;
    case 2:
        o->child->v08();
        FUN_003b71b8(o);
        break;
    case 3:
        o->child->v08();
        if (o->child && o->child->done) {
            o->child->v04();
            o->child = 0;
            o->state = 0;
        }
        break;
    }
}
