// Small game functions matched by hand (hand batch b13l, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
// --- 0x4E9B34 ---

// --- 0x4E9B34: slot index (0-7) of an id, -1 if absent
struct Ob34 { char p0[0x28]; int ids[8]; };

extern "C" int FUN_004e9b34(Ob34* o, int id) {
    if (o->ids[0] == id) return 0;
    if (o->ids[1] == id) return 1;
    if (o->ids[2] == id) return 2;
    if (o->ids[3] == id) return 3;
    if (o->ids[4] == id) return 4;
    if (o->ids[5] == id) return 5;
    if (o->ids[6] == id) return 6;
    if (o->ids[7] == id) return 7;
    return -1;
}

// --- 0x4E9D20 ---

extern "C" void* DAT_006fbeec;

// --- 0x4E9D20 / 0x4EA430: fetch a unit list, then hand it to 0x4E90A0
extern "C" int FUN_004e90a0(void* o, int* list, int count, void* a, int c, float x, float y, float z);

extern "C" int* FUN_0049b554(void* g, void* b, int* count);

extern "C" int FUN_004e9d20(void* o, void* a, void* b, int c, float x, float y, float z) {
    if (!a || !b) return 0;
    int count = 0;
    int* list = FUN_0049b554(DAT_006fbeec, b, &count);
    return FUN_004e90a0(o, list, count, a, c, x, y, z);
}

// --- 0x4EA430 ---

extern "C" int FUN_0049b504(void* g);

extern "C" int FUN_0049b3cc(void* g, int i);

extern "C" int FUN_004ea430(void* o, void* a, int c, float x, float y, float z) {
    if (!a) return 0;
    int count = FUN_0049b504(DAT_006fbeec);
    int list[10];
    for (int i = 0; i < 10; i++) list[i] = FUN_0049b3cc(DAT_006fbeec, i);
    return FUN_004e90a0(o, list, count, a, c, x, y, z);
}

// --- 0x4F9A9C ---

extern "C" void* DAT_006fcdf4;

extern "C" void* DAT_006fd868;

extern "C" char* DAT_006fd7e8;

// --- 0x4F9A9C: one-shot start: when ready mark started, then check the save or raise event 0x18
struct Oa9c { char p0[0x1e]; u8 b1e; char p1f[0xec - 0x1f]; u8 ready; u8 started; u8 ok; char pef[0x130 - 0xef]; char sub[4]; };

extern "C" int FUN_0017fe60(void* p);

extern "C" int FUN_00470b18(void* r);

extern "C" void FUN_004f7014(void* g, int k, int z);

extern "C" void FUN_005383c8(void* p);

extern "C" void FUN_004f9a9c(Oa9c* o) {
    if (o->started || o->b1e) return;
    if (o->ready) {
        o->started = 1;
        char* g = DAT_006fd7e8;
        if (g == 0 || FUN_0017fe60(g + 0x4714)) {
            if (FUN_00470b18(DAT_006fcdf4)) o->ok = 1;
            return;
        }
        FUN_004f7014(DAT_006fd868, 0x18, 0);
    } else {
        FUN_005383c8(o->sub);
    }
}

// --- 0x4FA0E0 ---

// --- 0x4FA0E0: update the child menu, then act on its result
struct R0e0 { u8 done; char p1[3]; int result; };

struct V0e0 { virtual void f0(); virtual void f1(); virtual void Update(); };

struct O0e0 { char p0[0x1e]; u8 b1e; char p1f[0xec - 0x1f]; V0e0* menu; };

extern "C" void FUN_00501fec(O0e0* o);

extern "C" void FUN_0046c8c4(void* r);

extern "C" void FUN_00502130(O0e0* o, int k, int b, int flag);

extern "C" void FUN_004fa0e0(O0e0* o) {
    if (o->b1e) return;
    if (!o->menu) return;
    o->menu->Update();
    R0e0* r = (R0e0*)((char*)o->menu + 0x1000);
    if (!r->done) return;
    if (r->result == -1) FUN_00501fec(o);
    else if (r->result == 0x13) FUN_0046c8c4(DAT_006fcdf4);
    else FUN_00502130(o, r->result, 0, 1);
}

// --- 0x4FB3A0 ---

// --- 0x4FB3A0: rebuild a scene's lists
struct Gb3a0 { char p0[0x14]; int mode; };

struct Ob3a0 { char p0[0x20]; void* scene; };

extern "C" void* DAT_006fced8;

extern "C" void* DAT_006fd80c;

extern "C" void* DAT_006fceb8;

extern "C" void* FUN_00111e04(int z);

extern "C" void FUN_004958c0(void* heap);

extern "C" void FUN_00481074(void* s);

extern "C" void FUN_0045885c(void* s);

extern "C" void FUN_00559f14(void* s, void* l, int z);

extern "C" void FUN_004f35d8(void* s);

extern "C" void FUN_00463d14(void* s);

extern "C" void FUN_00464594(void* l, int z);

extern "C" void FUN_004fb3a0(Ob3a0* o) {
    FUN_004958c0(FUN_00111e04(0));
    FUN_00481074(o->scene);
    Gb3a0* g = (Gb3a0*)DAT_006fbeec;
    g->mode = 2;
    FUN_0045885c(o->scene);
    FUN_00559f14(o->scene, DAT_006fced8, 0);
    FUN_004f35d8(o->scene);
    FUN_00559f14(o->scene, DAT_006fd80c, 0);
    FUN_00463d14(o->scene);
    FUN_00464594(DAT_006fceb8, 0);
    FUN_00559f14(o->scene, DAT_006fceb8, 0);
}

// --- 0x501BA0 ---

extern "C" void* DAT_006fef00;

// --- 0x501BA0: reload the four model slots
struct Eba0 { char p0[8]; void* model; int id; void* p10; char p14[0x20 - 0x14]; void* p20; void* p24; void* p28; void* p2c; };

struct Oba0 { char p0[0x5ec]; Eba0 e[4]; u32 flags; };

extern "C" void* FUN_001245ac(void* m, int id, int z);

extern "C" void FUN_0013d808(void* model, void* r);

extern "C" void FUN_0013dbe8(void* model, void* p, int z);

extern "C" void* FUN_00156d18(void* a, void* b);

extern "C" void FUN_002fef5c(void* a, void* b, void* c);

extern "C" void FUN_001180b4(void* m, int id);

extern "C" void FUN_00501ba0(Oba0* o) {
    o->flags |= 0x40;
    for (u32 i = 0; i < 4; i++) {
        void* m = DAT_006fef00;
        Eba0* e = &o->e[i];
        FUN_0013d808(e->model, FUN_001245ac(m, e->id, 1));
        FUN_0013dbe8(e->model, e->p24, 0);
        e->p2c = FUN_00156d18(e->p24, e->p10);
        FUN_002fef5c(e->p20, e->p24, e->p10);
        e->p28 = e->p2c;
        FUN_001180b4(m, e->id);
    }
}

// --- 0x50347C ---

// --- 0x50347C: read a value and two half floats
struct T47c { int w; u16 h0; u16 h1; };

struct S47c { char p0[2]; s8 kind; };

struct Out47c { int w; float a; float b; };

extern "C" int FUN_00558bdc(S47c* s);

extern "C" int FUN_00559278(int k, int a);

extern "C" void FUN_00158f18(T47c* t, int v);

static inline float HalfToFloat47c(u16 h) {
    if (h == 0) return 0.0f;
    union { u32 u; float f; } c;
    c.u = ((h & 0x7c00) << 13) + 0x38000000 | ((h & 0x8000) << 16) | ((h & 0x3ff) << 13);
    return c.f;
}

extern "C" void FUN_0050347c(S47c* s, Out47c* out) {
    int k = s->kind;
    T47c t;
    FUN_00158f18(&t, FUN_00559278(k, FUN_00558bdc(s)));
    out->w = t.w;
    out->a = HalfToFloat47c(t.h0);
    out->b = HalfToFloat47c(t.h1);
}

// --- 0x50C294 ---

// --- 0x50C294: set channel i's key, three bytes and its matrix cell; mark it dirty
extern "C" const int DAT_005e5bb4[];

struct O294 { int p0; u32 active; u32 dirty; char pc[0x800 - 0xc]; int key[8]; char p820[0x83c - 0x820]; u8 a[14]; u8 b[14]; u8 c[14]; char p866[0x868 - 0x866]; float m[4][4]; };

extern "C" void FUN_0050c294(O294* o, int i, u8 a, u8 b, float v, u8 c, int key) {
    if (o->key[i] == key) return;
    o->key[i] = key;
    o->a[i] = a;
    o->c[i] = c;
    o->b[i] = b;
    int idx = DAT_005e5bb4[i];
    o->m[idx / 4][idx & 3] = v;
    o->dirty |= 1 << (i + 1);
    u32 bit = 1 << i;
    if (!(o->active & bit)) o->active |= bit;
}

// --- 0x513CB4 ---

// --- 0x513CB4: clear the 'pending' byte of every live entry when enabled
struct E3cb4 { u8 p0; u8 pending; char p2[2]; void* live; char p8[0x2c - 8]; };

struct G3cb4 { E3cb4* list; int p4; u16 n; };

struct O3cb4 { u16 flags; char p2[0xc - 2]; u32 count; char p10[0xdc - 0x10]; G3cb4* groups; char pe0[0xfc - 0xe0]; int id; };

extern "C" void FUN_00513cb4(O3cb4* o) {
    if (o->id == -1 || !(o->flags & 0x200)) return;
    for (u32 i = 0; i < o->count; i++) {
        int n = o->groups[i].n;
        for (int j = 0; j < n; j++) {
            E3cb4* e = &o->groups[i].list[j];
            if (e->live) e->pending = 0;
        }
    }
}

// --- 0x51C388 ---

// Intrusive doubly linked list used by the task lists below: node {prev, next}, list {head, tail}.
struct LNode { LNode* prev; LNode* next; };

struct LList { LNode* head; LNode* tail; };

// Task owner: an idle list at +4 and an active list at +0xC. Tasks carry their node at +4 and a state byte at +0x1D (1 idle, 2 active).
struct TaskOwner { void* vt; LList idle; LList active; };

struct TaskBase { virtual void Vf0(); virtual void Run(); };
struct Task : TaskBase, LNode { char pc[0x18 - 0xc]; TaskOwner* owner; char p1c; u8 state; char p1e[0x44 - 0x1e]; u8 flags; };

// Run every task on the list; next is read before the call, so a task may unlink itself.
static inline void RunAll(LList* l) {
    for (Task* t = static_cast<Task*>(l->head); t; ) {
        Task* nx = static_cast<Task*>(t->next);
        if (t) t->Run();
        t = nx;
    }
}

extern "C" void FUN_0051c388(TaskOwner* w) {
    RunAll(&w->idle);
    RunAll(&w->active);
}

// --- 0x4F559C ---

extern "C" void* DAT_006fef08;

struct S59c { int id; int b; char p8[0x18 - 8]; };

struct O59c { char p0[0x68]; S59c slots[4]; u32 count; };

extern "C" void* FUN_00156104(void* m, int id);

extern "C" void FUN_0016e3f0(void* p, int c);

extern "C" void FUN_004f56f0(O59c* o, int i, int c);

struct P59g { int id; int b; P59g(int i, int v) : id(i), b(v) {} };

struct S59g { P59g k; char p8[0x10]; };

struct O59g { char p0[0x68]; S59g slots[4]; u32 count; };

extern "C" void FUN_004f559c(O59g* o, int id, int c) {
    for (u32 i = 0; i < o->count; i++) {
        if (o->slots[i].k.id == id) {
            void* p = FUN_00156104(DAT_006fef08, o->slots[i].k.id);
            if (p) FUN_0016e3f0(p, c);
            o->slots[i].k = P59g(-1, 0);
            if ((int)i != -1) FUN_004f56f0((O59c*)o, i, c);
            return;
        }
    }
}
