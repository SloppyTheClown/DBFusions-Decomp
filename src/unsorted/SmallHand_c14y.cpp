// Small game functions matched by hand (hand batch c14y, Sonnet batch agents and Opus, reviewed by Opus, 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3B7E1C: reset a screen's widgets
struct Vt3b7e1c { void (*f[20])(void* self, int a); };

struct Wid3b7e1c { Vt3b7e1c* vt; };

struct Sub3b7e1c { u8 p0[8]; Wid3b7e1c* w8; };

struct Cur3b7e1c { u8 p0[0x94]; Sub3b7e1c* p94; };

struct Ctx3b7e1c { u8 p0[0xcec]; u8 bcec; u8 pced[0xd34 - 0xced]; int d34; u8 pd38[4]; u8 bd3c; u8 pd3d[3]; int d40; };

struct Scr3b7e1c { int p0; Ctx3b7e1c* ctx; u8 p8[0xc]; u8 b14; u8 p15[3]; int i18; };

extern "C" void FUN_001257f4(void* w, int a, int b);

extern "C" void FUN_0035f2b8(void* p, int a);

extern "C" void FUN_0013cf90(void* p, int a);

extern "C" void FUN_0039104c(void* p);

extern "C" const u32 DAT_005e38a0[];

extern "C" void FUN_003b7e1c(Scr3b7e1c* o) {
    Cur3b7e1c* c = (Cur3b7e1c*)o->ctx;
    Sub3b7e1c* s = c->p94;
    s->w8->vt->f[14](s->w8, 1);
    FUN_001257f4(s->w8, 2, 0);
    FUN_001257f4(s->w8, 0, 0);
    c = (Cur3b7e1c*)o->ctx;
    FUN_0035f2b8(c->p94, 0);
    SceneNode* root = (SceneNode*)c->p94->w8;
    for (u32 i = 0; i < 3; i++) {
        SceneNode* n = FUN_0013cc5c(root, DAT_005e38a0[5 + i], root->group);
        FUN_0013cf90(n, 1);
    }
    Ctx3b7e1c* x = o->ctx;
    if (x->bcec) {
        x->d40 = 0;
        x->bd3c = 1;
        if (x->d34 <= 0) FUN_0039104c(x);
    }
    o->b14 = 1;
    o->i18 = 0;
}

// --- 0x434A38 ---

extern "C" void* DAT_006fcdf4;

// --- 0x434A38: try to start a request; fall back to a hashed notification when the debug gate is closed
struct Rq434a38 { u8 pad0[0x44]; int m44; u8 pad1[0x3e]; u8 b86; };

struct Ob434a38 { u8 pad0[0x14]; Rq434a38* m14; };

struct Gl434a38 { u8 pad[0xd41]; u8 bd41; u8 pad1[10]; Ob434a38* md4c; u8 bd50; };

extern "C" int FUN_00431420(Ob434a38* o, int a);

extern "C" int FUN_00430028(Ob434a38* o, int a, int b, int c, int d, int e);

extern "C" int FUN_0043b324();

extern "C" void FUN_00431064(Ob434a38* o, int v);

extern "C" void FUN_00431de8(Ob434a38* o, u32 h, int a, int b);

extern "C" Gl434a38* DAT_006fced8;

extern "C" int FUN_00434a38(Ob434a38* o, int a, int b) {
    int zero = 0;
    Gl434a38* g = DAT_006fced8;
    if (FUN_00431420(o, zero)) {
        int r = FUN_00430028(o, a, b, 0, 0, 0);
        if (r) {
            Rq434a38* q = o->m14;
            int ok = DAT_006fcdf4 == 0 || FUN_0043b324();
            if (ok) {
                if (FUN_0043b324()) r = 0;
            } else {
                u32 h = 0x8ce982ad; FUN_00431de8(o, h, q->m44, q->b86);
                r = 0;
            }
            FUN_00431064(o, r);
        } else if (g->bd41) {
            if (g->md4c == o) g->bd50 = 1;
        }
    }
    return zero;
}

// --- 0x46980C: build an index->slot table from the entry keys, then handle each flagged slot
struct En46980c { int key; u8 pad[0x208]; };

struct Ls46980c { u8 pad0[8]; En46980c ent[1]; };

struct Ob46980c { u8 pad0[8]; Ls46980c* m8; int mc; u8 pad1[0x8e0 - 0x10]; u32 m8e0; };

extern "C" void FUN_003843b8(void* p);

extern "C" int FUN_00136c2c(void* g, int k, u32 s);

extern "C" void FUN_00469964(Ob46980c* o, void* p, u32 s, int v);

extern "C" void FUN_0046980c(Ob46980c* o, void* p) {
    u32 order[256];
    FUN_003843b8(p);
    u32 n = o->mc;
    o->m8e0 = n;
    for (u32 i = 0; i < n; i++) {
        order[o->m8->ent[i].key] = i;
    }
    for (u32 j = 0; j < o->m8e0; j++) {
        u32 s = order[j];
        if (FUN_00136c2c(DAT_006fcdf4, 1, s)) {
            FUN_00469964(o, p, s, FUN_00136c2c(DAT_006fcdf4, 0, s));
        }
    }
}

// --- 0x58AD00: compatibility check of two packed ids
struct Id0 { u32 f0 : 4; u32 f1 : 9; u32 f2 : 8; u32 f3 : 2; u32 f4 : 4; u32 f5 : 4; u32 f6 : 1; };

extern "C" int FUN_0058ad00(Id0* pa, Id0* pb) {
    if (*(u32*)pa == 0 || *(u32*)pa == 0xffffffff) return 0;
    if (*(u32*)pb == 0 || *(u32*)pb == 0xffffffff) return 0;
    if (!(pa->f0 == 0xf || pa->f0 == pb->f0 || pb->f0 == 0xf)) return 0;
    if (!(pa->f1 == 0x1ff || pa->f1 == pb->f1 || pb->f1 == 0x1ff)) return 0;
    if (!(pa->f2 == 0xff || pa->f2 == pb->f2 || pb->f2 == 0xff)) return 0;
    if (!(pa->f3 == 3 || pa->f3 == pb->f3 || pb->f3 == 3)) return 0;
    if (!(pa->f4 == 0xf || pa->f4 == pb->f4 || pb->f4 == 0xf)) return 0;
    if (!(pa->f5 == 0xf || pa->f5 == pb->f5 || pb->f5 == 0xf)) return 0;
    return 1;
}

// --- 0x58D284: find key in two arrays (stride 0x30); -1 if in first, else index in second
struct Ent284 { int key; int pad[11]; };

struct Obj284 { u8 p0[0xec]; Ent284 a[1]; u32 cntA; u8 p2[0x450 - 0x120]; Ent284* b; u32 cntB; };

extern "C" int FUN_0058d284(Obj284* o, int key) {
    u32 i;
    for (i = 0; i < o->cntA; i++) {
        if (o->a[i].key == key) return -1;
    }
    for (i = 0; i < o->cntB; i++) {
        if (o->b[i].key == key) return i;
    }
    return -1;
}

// --- 0x4367A8: forward (mgr, a, b) to one of two helpers; b defaults to the owner's id
struct Own7a8 { u8 p[0x60]; int id; };

struct Obj7a8 { u8 p[0x14]; Own7a8* owner; };

extern "C" int* DAT_006fcb78;

extern "C" void FUN_0043c770(int* m, int a, int b);

extern "C" void FUN_0043c058(int* m, int a, int b);

extern "C" void FUN_004367a8(Obj7a8* o, int a, int b) {
    int* m = DAT_006fcb78;
    if (b == 0) {
        int id = 0;
        if (o->owner != 0) id = o->owner->id;
        if (id == 0 || id == -1 || m == 0) return;
        b = id;
    }
    if (a != 0) {
        FUN_0043c770(m, a, b);
    } else {
        FUN_0043c058(m, o->owner->id, 500);
    }
}

// --- 0x51B670: release slot idx (-1 = none): reset all matching items then free its resources
struct Item670 { u8 p0[0x12]; u8 active; u8 p13[0x35]; int slotId; u8 p4c[0x4c]; };

struct Blk670 { int p0; Item670* items; int count; u8 p0c[0x18]; };

struct Slot670 { u8 inUse; u8 hasRes; u8 hasWin; u8 p3[1]; int res; int win; int p0c; int p10; int p14; };

struct Mgr670 { u8 p0[8]; Blk670* blks; int nblk; u8 p10[0x14]; Slot670 slots[1]; };

struct Flag670 { u8 busy; u8 p1[7]; void* heap; };

extern "C" Flag670 DAT_006fef04;

extern "C" void FUN_0016e3f0(Item670* it, int a);

extern "C" void FUN_001570d0(void* heap, int p);

extern "C" void FUN_005aa744(int p);

extern "C" void FUN_00509498();

extern "C" void FUN_0051b670(Mgr670* m, int idx) {
    Slot670* s;
    if (idx == -1) return;
    s = &m->slots[idx];
    if (s->inUse == 0) return;
    int id = idx;
    DAT_006fef04.busy = 1;
    for (int i = 0; i < m->nblk; i++) {
        Blk670* b = &m->blks[i];
        int n = b->count;
        for (int j = 0; j < n; j++) {
            Item670* it = &b->items[j];
            if (it->active != 0) {
                if (id == -1 || it->slotId == id) FUN_0016e3f0(it, 0);
            }
        }
    }
    int z = 0;
    DAT_006fef04.busy = z;
    int h10 = s->p10;
    FUN_001570d0(DAT_006fef04.heap, h10);
    s->p10 = z;
    FUN_005aa744(s->p0c);
    if (s->hasWin != 0) {
        FUN_00509498();
        *(int*)((u8*)m + 0x324) -= 1;
    }
    if (s->hasRes != 0) {
        FUN_001570d0(DAT_006fef04.heap, s->res);
        s->hasRes = z;
    }
    s->res = z;
    s->inUse = z;
}

// --- 0x44280C: init a big state object (zero fields, memclr tables, fill index table with -1)
struct Obj80c { int p0; int f4; int f8[11]; u8 b34; u8 b35; int f38; float f3c; int f40; int f44; u8 b48; int f4c; int f50; int f54; int tabA[0x280]; int tabB[0x180]; int tabC[0x20]; u8 b10d8; int f10dc; u8 b10e0; int f10e4; int tabD[0x40]; int idx[0x80]; };

extern "C" int DAT_006fecdc;

extern "C" void* memset(void* p, int v, unsigned int n);

extern "C" Obj80c* FUN_0044280c(Obj80c* o, int* a) {
    o->f4 = 0;
    o->p0 = (int)a;
    o->f8[0] = 0; o->f8[1] = 0; o->f8[2] = 0; o->f8[3] = 0; o->f8[4] = 0; o->f8[5] = 0;
    o->f8[6] = 0; o->f8[7] = 0; o->f8[8] = 0; o->f8[9] = 0; o->f8[10] = 0;
    o->b34 = 0;
    o->b35 = 1;
    o->f38 = 0;
    o->f3c = 0.0f;
    o->f40 = 0;
    o->f44 = 0;
    o->b48 = 0;
    o->f4c = 0;
    o->f50 = 0;
    o->f54 = 0;
    o->b10d8 = 0;
    o->f10dc = 0;
    o->b10e0 = 0;
    o->f10e4 = 0;
    if (a == 0) o->p0 = DAT_006fecdc;
    memset(o->tabA, 0, 0xa00);
    memset(o->tabB, 0, 0x600);
    memset(o->tabD, 0, 0x100);
    memset(o->tabC, 0, 0x80);
    for (u32 i = 0; i < 0x80; i++) o->idx[i] = -1;
    return o;
}

// --- 0x3AA5A8: pick two items by hash (order depends on a config flag), run one's widget, wire the other into a member, bind a scene node and a text item
struct Widget5a8; struct WVT5a8 { void* f[14]; void (*run)(Widget5a8*, int); };

struct Widget5a8 { WVT5a8* vt; };

struct Item5a8 { u8 pad0[8]; Widget5a8* w; };

struct Sub2700_5a8 { u8 pad0[0xc0]; u8 flagc0; }; struct Sub4700_5a8 { u8 pad0[0x78]; u8 flag78; };

struct Cfg5a8 { u8 pad0[0x2700]; Sub2700_5a8 s2700; u8 pad27c1[0x4700 - 0x27c1]; Sub4700_5a8 s4700; };

struct Self5a8 { u8 pad0[0x34]; int key34; u8 pad38[0x4504 - 0x38]; u8 member4504[0x60]; u8 pad4564[0x4878 - 0x4564]; int node4878; Item5a8* item487c; };

struct Scratch5a8 { int w[36]; };

extern "C" Cfg5a8* DAT_006fd7e8;

extern "C" void FUN_003ed1c8(Scratch5a8* s);

extern "C" Item5a8* FUN_003f2f10(Self5a8* self, u32 hash);

extern "C" void FUN_0037420c(void* member, Item5a8* it, int f);

extern "C" void FUN_003f48a0(Self5a8* self, void* p);

extern "C" void FUN_00373cc8(void* member, int a, Scratch5a8* s, int f);

extern "C" int FUN_0013cc54(Item5a8* it, u32 hash, int group);

extern "C" Item5a8* FUN_0054cd88(Widget5a8* w, int a, int b);

extern "C" void FUN_003ea0e0(Item5a8* it, Item5a8* x, int a, int b);

extern "C" void FUN_003ea518(Item5a8* it, const char* s, int n);

extern "C" char* FUN_003033b8(void* p);

extern "C" const char DAT_005e3a28[];

extern "C" const char DAT_005e3b6c[];

extern "C" void FUN_003aa5a8(Self5a8* self)
{
    Scratch5a8 loc;
    char* q = (char*)&loc;
    q = FUN_003033b8(q);
    q += 4;
    q = FUN_003033b8(q);
    q += 4;
    q = FUN_003033b8(q);
    q += 4;
    q = FUN_003033b8(q);
    q += 4;
    q = FUN_003033b8(q);
    q += 4;
    q = FUN_003033b8(q);
    FUN_003ed1c8(&loc);
    Sub2700_5a8* g = &DAT_006fd7e8->s2700;
    int flag = 0;
    Item5a8* it;
    if (g->flagc0) {
        Item5a8* a = FUN_003f2f10(self, 0x1375ef6f);
        a->w->vt->run(a->w, 0);
        it = FUN_003f2f10(self, 0x3ed53c7c);
        flag = 1;
    } else {
        Item5a8* a = FUN_003f2f10(self, 0x3ed53c7c);
        a->w->vt->run(a->w, 0);
        it = FUN_003f2f10(self, 0x1375ef6f);
    }
    FUN_0037420c(self->member4504, it, flag ^ 1);
    switch (self->key34) {
    case (int)0xbf9da386u:
        FUN_003f48a0(self, self->member4504 + 0x60);
        break;
    default:
        FUN_00373cc8(self->member4504, 0, &loc, flag);
        break;
    }
    self->node4878 = FUN_0013cc54(FUN_003f2f10(self, 0x9c923779), 0x80caec45, -1);
    Item5a8* t = FUN_003f2f10(self, 0x895f72a4);
    Item5a8* r = FUN_0054cd88(t->w, 10, *(int*)((u8*)t->w + 0x64));
    self->item487c = r;
    Sub4700_5a8* h = &DAT_006fd7e8->s4700;
    if (h->flag78) {
        FUN_003ea0e0(t, r, 1, 2);
        FUN_003ea518(self->item487c, DAT_005e3a28, 2);
    } else {
        FUN_003ea0e0(t, r, 1, 3);
        FUN_003ea518(self->item487c, DAT_005e3b6c, 3);
    }
}

// --- 0x3EE918 ---
struct G6fd8 { char p[0x508]; int m508; };

extern "C" G6fd8* DAT_006fd868;

extern "C" void* FUN_00502070(void*);

extern "C" void* FUN_004f562c(void*);

extern "C" void FUN_004f5bd0(void*, int);

struct O3ee9 { char p[0x30]; int m30; };

extern "C" void FUN_003ee918(O3ee9* o) {
    switch (o->m30) {
    case (int)0xb6f5052b: {
        G6fd8* g = DAT_006fd868;
        FUN_004f5bd0(FUN_004f562c(FUN_00502070(*(void**)((char*)g + g->m508 * 0x18 + 0x430))), 2000);
        break;
    }
    }
}

// --- 0x3EE964 ---


// --- 0x3EE964 ---
struct O3ee964 { char p[0x30]; int m30; char q[0x39 - 0x34]; u8 m39; };

extern "C" int FUN_00508824();

extern "C" void FUN_00508f78(int v);

extern "C" u8 FUN_003ee964(O3ee964* o) {
    switch (o->m30) {
    case (int)0xb6f5052b: FUN_00508f78(FUN_00508824()); break;
    }
    return o->m39;
}
