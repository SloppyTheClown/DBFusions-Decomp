// Small game functions matched by hand (hand batch b13f, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.
#include "game/character_limit.h"

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
#include "unsorted/SceneNodeCalls.h"
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
// --- 0x51C1E0 ---

struct M1e0; struct N1e0;

// --- 0x51C1E0: unlink a node (link at +4) from the active list (+0xC head, +0x10 tail) when its state is 2, put it on the free list (+4), state 1
struct L1e0 { L1e0* prev; L1e0* next; };

struct N1e0 { int p0; L1e0 link; char pc[0x1d - 0xc]; u8 state; };

struct M1e0 { int p0; char free4[8]; L1e0* head; L1e0* tail; };

extern "C" void FUN_00156ac8(void* l, L1e0* k);

static inline L1e0* Link1e0(N1e0* n) { return n ? &n->link : 0; }

extern "C" void FUN_0051c1e0(M1e0* m, N1e0* n) {
    if (n->state != 2) return;
    L1e0* k = Link1e0(n);
    if (k->prev) k->prev->next = k->next;
    else m->head = k->next;
    if (k->next) k->next->prev = k->prev;
    else m->tail = k->prev;
    FUN_00156ac8(m->free4, Link1e0(n));
    n->state = 1;
}

// --- 0x51CF2C ---

// --- 0x51CF2C / 0x51DC64: reset the current entry, store the duration (u32 -> float) and zero time, then look the key up in the table (+0x114, 0x34-byte entries / +0x118, 0x24-byte entries)
struct It2c { int a, b, c; };

extern "C" void FUN_0056b348(It2c* it, int src);

extern "C" int FUN_00596d88(It2c* it, int key);

struct P2c { int key; char p4[0x10]; u32 dur14; char p18[4]; u32 dur1c; };

struct E34 { char p[0x34]; };

struct E24 { char p[0x24]; };

struct O2c { char p0[0x114]; E34* tab114; E24* tab118; char p11c[0x190 - 0x11c]; E34* cur190; float t194; float dur198;
             E24* cur19c; float t1a0; float dur1a4; char p1a8[0x1d0 - 0x1a8]; int src1d0; int src1d4; };

extern "C" void FUN_0051cf2c(O2c* o, const P2c* p) {
    o->cur190 = 0;
    o->dur198 = (float)p->dur1c;
    o->t194 = 0.0f;
    if (o->tab114) {
        It2c it;
        FUN_0056b348(&it, o->src1d0);
        int i = FUN_00596d88(&it, p->key);
        if (i != -1) o->cur190 = &o->tab114[i];
    }
}

// --- 0x51DC64 ---

extern "C" void FUN_0051dc64(O2c* o, const P2c* p) {
    o->cur19c = 0;
    o->dur1a4 = (float)p->dur14;
    o->t1a0 = 0.0f;
    if (o->tab118) {
        It2c it;
        FUN_0056b348(&it, o->src1d4);
        int i = FUN_00596d88(&it, p->key);
        if (i != -1) o->cur19c = &o->tab118[i];
    }
}

// --- 0x540210 ---

// --- 0x540210: call 0x552D40 with two zeroed 8-int arrays
extern "C" void FUN_00552d40(void* a, int* x, int* y, int n);

extern "C" void FUN_00540210(void* a) {
    int x[8] = {0};
    int y[8] = {0};
    FUN_00552d40(a, x, y, 8);
}

// --- 0x542040 ---

extern "C" void FUN_00155fb0(void* o, u32 v);

// --- 0x542040: set the mode word (+0x1AC); pass it to both parts (+0x1B4, +0x1B8), or with no group nibble set, group 1 / group 2
struct O040b { char p0[0x1ac]; u32 mode; int p1b0; void* a; void* b; };

extern "C" void FUN_00542040(O040b* o, u32 mode) {
    if (o->mode == mode) return;
    o->mode = mode;
    if (!o->a) return;
    if (mode & 0xf00000) {
        FUN_00155fb0(o->a, mode);
        FUN_00155fb0(o->b, o->mode);
    } else {
        FUN_00155fb0(o->a, (mode & ~0xf00000) | 0x100000);
        FUN_00155fb0(o->b, (o->mode & ~0xf00000) | 0x200000);
    }
}

// --- 0x554C98 ---

// --- 0x554C98: step to the next entry (+0x848 < +0x844) and load it, by id (+0x804) or by name (0x80-byte names at +4)
struct O498 { int p0; char names[16][0x80]; int ids[16]; int n; int cur; char p84c[0x864 - 0x84c]; void* tgt; };

extern "C" void* FUN_001541b8();

extern "C" void FUN_005b0524(void* t, void* a, int id);

extern "C" void FUN_005b0618(void* t, void* a, const char* name);

extern "C" void FUN_00554c98(O498* o) {
    if (++o->cur >= o->n) return;
    if (o->ids[0] != -1) FUN_005b0524(o->tgt, FUN_001541b8(), o->ids[o->cur]);
    else FUN_005b0618(o->tgt, FUN_001541b8(), o->names[o->cur]);
}

// --- 0x569BE0 ---

// --- 0x569BE0: build a new 0x134-byte part from the heap (+0x148), install it, free the old one (+0x12C); optionally replace the source (+0x134)
struct Obe0 { char p0[0x12c]; void* cur; char p130[4]; void* src; char p138[0x148 - 0x138]; void* heap; };

extern "C" void* FUN_0013f120(void* heap, u32 size);

extern "C" void FUN_005118c0(void* m, void* src, void* heap);

extern "C" void FUN_00568bf4(Obe0* o, void* m, int z);

extern "C" void FUN_005138f8(void* m);

extern "C" void FUN_001570d0(void* heap, void* p);

extern "C" void FUN_00569be0(Obe0* o, void* src, int keep) {
    void* m = FUN_0013f120(o->heap, 0x134);
    FUN_005118c0(m, src, o->heap);
    FUN_00568bf4(o, m, 0);
    if (o->cur) {
        FUN_005138f8(o->cur);
        FUN_001570d0(o->heap, o->cur);
    }
    o->cur = m;
    if (keep) {
        if (o->src) FUN_001570d0(o->heap, o->src);
        o->src = src;
    }
}

// --- 0x577BF8 ---

// 0x5721C4
struct Al2 { virtual void* Alloc(int size, int align); virtual void Free(void* p); };

// 0x577BF8
struct Obf8 { Al2** al; int p4; int n8; char pc[0x20 - 0xc]; void* f20; int f24; int f28; char f2c[4]; };

extern "C" int FUN_005729c8(int n, int max);

extern "C" void FUN_005729dc(void* p, void* buf, int sz, int n, int z);

extern "C" void FUN_00577bf8(Obf8* o) {
    if (o->n8 <= 0) return;
    o->f24 = FUN_005729c8(o->n8, 0);
    if (o->f20 == 0) {
        int sz = FUN_005729c8(o->n8, 0xffff);
        o->f28 = sz;
        o->f20 = (*o->al)->Alloc(sz, 0x20);
    }
    FUN_005729dc(o->f2c, o->f20, o->f24, o->n8, 0);
}

// --- 0x58F1CC ---

// 0x58F1CC
struct O1cc { char p0[0x7c]; u32 n7c; int p80; u32 n84; char p88[0x308 - 0x88]; void** tab; char p30c[0x318 - 0x30c]; void** p318; char p31c[0x328 - 0x31c]; void** p328; };

static inline void* Get1cc(O1cc* o, u32 id) {
    if (id < o->n7c) return o->tab[id];
    if (id == SYSTEM_CHARACTER(0xC)) return *o->p318;
    if (id == SYSTEM_CHARACTER(0xE)) return *o->p328;
    return 0;
}

extern "C" void* FUN_0058f1cc(O1cc* o, u32 id) {
    void* p = Get1cc(o, id);
    if (p) return p;
    if (id >= o->n7c && id < o->n7c + o->n84) { p = o->tab[id - 2]; if (p) return p; }
    return 0;
}

// --- 0x59055C ---

// 0x59055C: nth entry with this key
struct E55c { char p0[8]; int key; char pc[0x3c - 0xc]; };

struct O55c { char p0[0xc0]; E55c* arr; u32 n; };

extern "C" E55c* FUN_0059055c(O55c* o, int key, int nth) {
    for (u32 i = 0; i < o->n; i++)
        if (o->arr[i].key == key) { if (nth == 0) return &o->arr[i]; nth--; }
    return 0;
}

// --- 0x593EF8 ---


// 0x593EF8: remaining frames as seconds (1/60 = 0x3C888889), at least 0
struct Oef8 { char p0[0x10c4]; float f10c4; char p10c8[0x1384 - 0x10c8]; s16* p1384; char p1388[0x2774 - 0x1388]; int i2774; };

extern "C" bool FUN_004bfaf0();

extern "C" int FUN_004c2044();

extern "C" float FUN_00593ef8(Oef8* o) {
    float d = o->f10c4 - (float)o->i2774;
    if (FUN_004bfaf0()) d = (float)(*o->p1384 - FUN_004c2044());
    if (d < 0.0f) d = 0.0f;
    return d * 0.016666668f;
}

// --- 0x5943F4 ---

// 0x5943F4
struct E3f4 { char b[0x30c]; };

struct O3f4 { char p0[0x3ec]; int cur; char ents[0x81d4 - 0x3f0]; int ids[0x439]; u32 n; };

extern "C" int FUN_00595844(E3f4* e, int x, int z);

extern "C" bool FUN_005943f4(O3f4* o, int x, u32* pi, int* pk) {
    int k = FUN_00595844((E3f4*)o->ents + o->cur, x, 0);
    for (u32 i = 0; i < o->n; i++)
        if (o->ids[i] == k) { if (pi) *pi = i; if (pk) *pk = k; return true; }
    return false;
}

// --- 0x5945D0 ---

// 0x5945D0
struct O5d0 { char p0[0x54]; int v[10]; };

extern "C" bool FUN_005945d0(O5d0* o) {
    return o->v[0] || o->v[1] || o->v[2] || o->v[3] || o->v[4] || o->v[5] || o->v[6] || o->v[7] || o->v[8] || o->v[9];
}

// --- 0x595634 ---

// 0x595634
struct B634 { char p0[0x18]; u16 ids[16]; char p38[0x68 - 0x38]; };

struct E634 { char p0[0x30]; int h; char p34[0x18 - 4]; };

extern "C" bool FUN_0018660c(int h, int a, B634* b);

extern "C" bool FUN_00595634(E634* o, int i, int a, u16 val) {
    B634 b;
    if (!FUN_0018660c(*(int*)((char*)o + i * 0x18 + 0x30), a, &b)) return false;
    for (int j = 0; j < 16; j++) {
        if (b.ids[j] == val) return true;
        if (b.ids[j] == 0xffff) break;
    }
    return false;
}

// --- 0x596E24 ---

// 0x596E24: two vec3 equal within eps per component
struct Ve24 { float x, y, z; };

extern "C" bool FUN_00596e24(const Ve24* a, const Ve24* b, float eps) {
    float d = a->x - b->x; if (d < 0.0f) d = -d; if (d > eps) return false;
    d = a->y - b->y; if (d < 0.0f) d = -d; if (d > eps) return false;
    d = a->z - b->z; if (d < 0.0f) d = -d; if (d > eps) return false;
    return true;
}

// --- 0x5970C4 ---

// 0x5970C4: date/time fields -> struct tm (year-1900, month-1)
struct DT0c4 { int year, month, day, hour, min, sec; };

struct Tm0c4 { int sec, min, hour, mday, mon, year, wday, yday, isdst, p24, p28; };

// noinline: 0x56B874 below calls it; retail keeps the call (c15j gs list 37).
extern "C" __attribute__((noinline)) void FUN_005970c4(const DT0c4* s, Tm0c4* t) {
    t->sec = 0; t->min = 0; t->hour = 0; t->mday = 0; t->mon = 0; t->year = 0;
    t->wday = 0; t->yday = 0; t->isdst = 0; t->p24 = 0; t->p28 = 0;
    t->year = s->year - 1900;
    t->mon = s->month - 1;
    t->mday = s->day;
    t->hour = s->hour;
    t->min = s->min;
    t->sec = s->sec;
}

// 0x56B874: date/time plus N hours (via struct tm, then back with FUN_0056b7dc).
// Lives here because it needs FUN_005970c4 visible in the same file (c15j gs list 37).
extern "C" void FUN_0056b7dc(DT0c4* d, Tm0c4* t);

extern "C" void FUN_0056b874(DT0c4* d, int hours) {
    Tm0c4 t;
    FUN_005970c4(d, &t);
    t.hour += hours;
    FUN_0056b7dc(d, &t);
}

// 0x56B3B4: date/time plus N minutes (same shape as 0x56B874; needs FUN_005970c4 in this file, c15j gs list 44).
extern "C" void FUN_0056b3b4(DT0c4* d, int minutes) {
    Tm0c4 t;
    FUN_005970c4(d, &t);
    t.min += minutes;
    FUN_0056b7dc(d, &t);
}

// 0x56B3EC: date/time plus N seconds (same shape as 0x56B874; needs FUN_005970c4 in this file).
extern "C" void FUN_0056b3ec(DT0c4* d, int seconds) {
    Tm0c4 t;
    FUN_005970c4(d, &t);
    t.sec += seconds;
    FUN_0056b7dc(d, &t);
}

// --- 0x59726C ---

// 0x59726C: sum values of type-0x5555 nodes up to the 0x3333 terminator, under an optional lock
struct N26c { u16 type; char p2[0xc - 2]; int val; char p10[4]; N26c* next; };

struct O26c { int p0; N26c* first; char p8[0x2d - 8]; u8 locked; char p2e[0x34 - 0x2e]; char mtx[4]; };

extern "C" void FUN_001601c4(void* m);

extern "C" void FUN_00160200(void* m);

extern "C" int FUN_0059726c(O26c* o) {
    if (o->locked) FUN_001601c4(o->mtx);
    int sum = 0;
    for (N26c* n = o->first; n->type != 0x3333; n = n->next)
        if (n->type == 0x5555) sum += n->val;
    if (o->locked) FUN_00160200(o->mtx);
    return sum;
}

// --- 0x388044 ---

// 0x388044
struct Sub44 { char b[0x310]; };

struct O44 { char p0[0x88]; char s88[0x4b24 - 0x88]; int n4b24; };

extern "C" void FUN_003c413c(void* p);

extern "C" bool FUN_003f29a8(O44* o);

extern "C" void FUN_003f2b68(O44* o, u32 hash, int a, int b);

extern "C" void FUN_00386360(Sub44* s);

extern "C" void FUN_003f3494(O44* o);

extern "C" void FUN_00388044(O44* o) {
    FUN_003c413c(o->s88);
    if (o->n4b24 == 0 && FUN_003f29a8(o)) {
        o->n4b24++;
        FUN_003f2b68(o, 0x846139c4, 1, 0);
    }
    for (u32 i = 0; i < 2; i++) FUN_00386360((Sub44*)((char*)o + 0x4504) + i);
    FUN_003f3494(o);
}

// --- 0x388514 ---

// 0x388514
struct H514 { int v; u8 owned; };

struct O514 { int p0; int f4; int p8; void* fc; int p10[4]; void* f20; };

extern "C" void* FUN_0058d1e8(void* p, int key);

extern "C" int* FUN_0059012c(void* p, int x);

extern "C" void FUN_003a0bdc(H514* h, int a, int b);

extern "C" void FUN_00388a30(O514* o, int v, void* a);

extern "C" void* FUN_00422ef0();

extern "C" void FUN_00424038(void* m, int v);

extern "C" void FUN_00388514(O514* o, int x) {
    void* a = FUN_0058d1e8(o->f20, x);
    int* b = FUN_0059012c(o->fc, x);
    if (a && b) {
        H514 h;
        FUN_003a0bdc(&h, *b, o->f4);
        FUN_00388a30(o, h.v, a);
        if (h.owned) FUN_00424038(FUN_00422ef0(), h.v);
        return;
    }
    FUN_00388a30(o, 0, 0);
}

// --- 0x396A3C ---

// virtual calls on scene nodes: slot 0x38 (show/enable) and 0x80
struct VNode;

struct VNodeVt { void* p0[14]; void (*f38)(VNode*, int); void* p3c[17]; void (*f80)(VNode*, int, int); };

struct VNode { VNodeVt* vt; };

// 0x396A3C
struct Ha3c { char p0[8]; SceneNode* root; };

struct Oa3c { int p0; Ha3c* h; };

extern "C" void FUN_00396a3c(Oa3c* o, int on) {
    VNode* w = (VNode*)FindSceneNode(o->h->root, 0xdd95577c);
    w->vt->f38(w, 1);
    w->vt->f80(w, on ? 10 : 11, 0);
    if (on) {
        VNode* v = (VNode*)FindSceneNode(o->h->root, 0x535eb1e1);
        v->vt->f38(v, 0);
    }
}

// --- 0x518A50 ---

struct Pa50 { void* slots[4]; int cap; int count; };

struct Ga50 { Pa50* pool; void* heap; };

extern "C" Ga50 DAT_006fe830;

extern "C" void FUN_001567a4(void* o);

extern "C" void FUN_00173fa8(void* o);

static inline void Free(void* p) { FUN_001570d0(DAT_006fe830.heap, p); }

extern "C" void FUN_00518a50(Pa50* p) {
    for (int i = 0; i < p->cap; i++) {
        void* s = p->slots[i];
        if (s) {
            FUN_001567a4(s);
            FUN_00173fa8(s);
            Free(p->slots[i]);
            p->slots[i] = 0;
            p->count--;
        }
    }
}

// --- 0x535DDC ---

// --- 0x535DDC: allocate n flag bytes and n ints from the heap and clear them
struct Oddc { char p0[0x148]; void* heap; char p14c[0x554 - 0x14c]; u32 n; u8* flags; int* vals; int f560; int f564; int f568; int f56c; char p570[3]; u8 b573; };

extern "C" void FUN_00535ddc(Oddc* o, u32 n, void* heap) {
    o->heap = heap;
    o->n = n;
    o->flags = (u8*)FUN_0013f120(heap, n);
    o->vals = (int*)FUN_0013f120(heap, n * 4);
    o->f568 = 0;
    o->f560 = 0;
    o->f564 = 0;
    for (u32 i = 0; i < n; i++) {
        o->flags[i] = 0;
        o->vals[i] = 0;
    }
    o->f56c = 0;
    o->b573 = 0;
}

// --- 0x5721C4 ---

extern "C" Al2** FUN_00572854();

extern char DAT_006e0348[];

struct O1c4 { void* vt; char p4[8]; u8 fc; char pd[0x18 - 0xd]; void* f18; char p1c[0x52 - 0x1c]; u8 f52; char p53; void* f54; };

static inline Al2* Alloc1c4() { return *FUN_00572854(); }

extern "C" O1c4* FUN_005721c4(O1c4* o) {
    u8 f = o->f52;
    o->vt = DAT_006e0348;
    if (f) { if (o->f54) { Alloc1c4()->Free(o->f54); } }
    o->fc = 0;
    Alloc1c4()->Free(o->f18);
    o->fc = 0;
    return o;
}

// --- 0x588938 ---

struct S938 { char p0[0x3b]; u8 v; };

struct O938 { int p0; int p4; S938* s; };

extern "C" float FUN_00588938(O938* o, float a, float b, float c) {
    u8 v = o->s->v;
    if (v == 0) return 0.0f;
    if (v == 0xff) return 100.0f;
    float t = (a / b + 1.0f) * v * c;
    return MAX(0.0f, MIN(t, 100.0f));
}

// --- 0x38C7DC ---

struct S7dc { char p0[4]; u8 b4; char p5[3]; int f8; int fc; int f10; };

struct O7dc { char p0[0x44e4]; S7dc s; };

extern void* DAT_006fcdf4;

extern void* DAT_006fcb78;

extern void* DAT_006fbd34;

extern "C" void FUN_004f33fc(int a, int b);

extern "C" void FUN_0046f8f8(void* p);

extern "C" void FUN_0046f868(void* p);

extern "C" void FUN_0043f7e4(void* p, int a);

extern "C" void FUN_0049907c(void* p);

extern "C" void FUN_003f2a54(O7dc* o, u32 hash, S7dc* s, int a);

static inline void Reset7dc(S7dc* s) { s->b4 = 0; s->fc = 0; s->f8 = 0; s->f10 = -1; }

extern "C" void FUN_0038c7dc(O7dc* o) {
    FUN_004f33fc(2, 1);
    FUN_0046f8f8(DAT_006fcdf4);
    FUN_0046f868(DAT_006fcdf4);
    if (DAT_006fcb78) FUN_0043f7e4(DAT_006fcb78, 0);
    if (DAT_006fbd34) FUN_0049907c(DAT_006fbd34);
    Reset7dc(&o->s);
    u32 w = 0x44f8;
    ((u8*)o)[w] = 1;
    FUN_003f2a54(o, 0xb167ff2c, &o->s, 1);
}
