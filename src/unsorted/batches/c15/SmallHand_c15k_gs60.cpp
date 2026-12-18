// c15k list 60: second-pass hand matches
// Small game functions matched by hand (batch c15k, gs list 60, 2026-12-15, armcc 5.04).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// --- 0x3a244c: set or clear flag bit 0 (+0x214) of the cell node of a group
struct N3a244c { char p[0x214]; u8 f0 : 1; u8 f1 : 7; };   // +0x214 bit 0: the flag
struct R3a244c { char p[8]; N3a244c* root; };              // scene holder, +8: root node
extern "C" N3a244c* FUN_0013cc54(R3a244c* r, u32 hash, int group);   // find by name hash from a holder
extern "C" N3a244c* FUN_0013cc5c(N3a244c* n, u32 hash, int group);   // find by name hash below a node
struct O3a244c { int m0; R3a244c* m4; };
// Same lookup as FUN_003a24cc (0x82a2a7d7 parent or the root, then 0x2f638a8f, then the
// 0x16dd9ce5 cell node); retail has it inlined here.
static inline N3a244c* Cell3a244c(O3a244c* o, int group) {
    N3a244c* n = FUN_0013cc54(o->m4, 0x82a2a7d7, -1);
    if (n) n = FUN_0013cc5c(n, 0x2f638a8f, group);
    else n = FUN_0013cc5c(o->m4->root, 0x2f638a8f, group);
    return FUN_0013cc5c(n, 0x16dd9ce5, group);
}
extern "C" void FUN_003a244c(O3a244c* o, int group, bool on) {
    N3a244c* n = Cell3a244c(o, group);
    if (n) n->f0 = on;
}

// --- 0x3de518: set up text entry i: text, +0x38 = b, scale, reset state and clear its 0x100-byte buffer
extern "C" void __aeabi_memclr(void* p, u32 n);
extern "C" void FUN_0013cbe0(void* node, const void* text, int a, int b);   // set the node's text
struct T3de518 { char p[0x10]; float scale; };                                // +0x1c text state, +0x2c scale
extern "C" void FUN_0011db60(T3de518* t, int a, int b, int c);
// Entry i as seen from the object base (entries are 0x128 bytes apart, the first one's fields start at +0x1c)
struct E3de518 { char p0[0x18]; void* ready; T3de518 x1c; char p30[4]; void* node; int m38; u8 b3c; char p3d; char buf[0x100]; int m140; };
extern "C" __softfp void FUN_003de518(E3de518* o, const void* text, int i, int b, float scale) {
    if (o->ready) {
        E3de518* e = (E3de518*)((char*)o + i * 0x128);   // 0x128: size of one entry
        e->m38 = b;
        FUN_0013cbe0(e->node, text, 1, 0);
        T3de518* t = &e->x1c;
        t->scale = scale;
        FUN_0011db60(t, 1, 0, 1);
        e->m140 = -1;                                    // -1: nothing selected
        e->b3c = 0;
        __aeabi_memclr(e->buf, 0x100);                   // 0x100: size of the entry's buffer
    }
}

// --- 0x3df924: make the shared helper (DAT_006fe0e8 +4) if missing, start the +0x88 part and bind its +0x548 slot
typedef signed char s8;
struct Heap;
void* operator new(u32 size, Heap* heap);
struct H3df924;
struct G3df924 { int m0; H3df924* helper; };
extern "C" G3df924 DAT_006fe0e8;
extern "C" H3df924* FUN_003df510(void* mem);                 // helper ctor
extern "C" void FUN_003e38b4(void* part, void* owner, int a, int b);
extern "C" int FUN_00422ef0();
extern "C" u32 FUN_00591540(int ctx);
struct Slot3df924 { int m0; void* m4; };
extern "C" void FUN_003d1980(Slot3df924* slot, void* owner, u32 key);
struct Part3df924 { char p[0x548]; Slot3df924 slot; };
struct O3df924 { char p[0x20]; Heap* heap; char q[0x88 - 0x24]; Part3df924 part; char r[0x601 - 0x5d8]; s8 mode; };
static inline void Ensure3df924(Heap* heap) {
    G3df924* g = &DAT_006fe0e8;
    if (!g->helper) g->helper = FUN_003df510(operator new(0x45c0, heap));   // 0x45c0: size of the helper object
}
extern "C" void FUN_003df924(O3df924* o) {
    Ensure3df924(o->heap);
    FUN_003e38b4(&o->part, o, 0, o->mode);
    Part3df924* part = &o->part;
    FUN_003d1980(&part->slot, o, FUN_00591540(FUN_00422ef0()));
}

extern "C" void* FUN_0010e2e4(void* x, u32 hash);
extern "C" const u32 DAT_005e29a0[4];
struct Pair4f26cc { void* a; void* b; };
extern "C" void FUN_00500d00(void* a, void* b, int c);
struct P4f26cc { char p0[0xb4]; Pair4f26cc pair; };
struct O4f26cc { char p0[0xdc]; Pair4f26cc pair; char pe4[0x146 - 0xe4]; u16 flags; void* x; };
// --- 0x4f26cc: apply c to the main model pair (+0xdc) and, if flag 0x200, to the 4 attached parts of +0x148
extern "C" void FUN_004f26cc(O4f26cc* o, int c) {
    FUN_00500d00(o->pair.a, o->pair.b, c);
    void* x;
    if ((o->flags & 0x200) && (x = o->x) != 0) {
        for (u32 i = 0; i < 4; i++) {
            P4f26cc* p = (P4f26cc*)FUN_0010e2e4(x, DAT_005e29a0[i]);
            if (p) { Pair4f26cc* q = &p->pair; void* a = q->a; FUN_00500d00(a, q->b, c); }
        }
    }
}

extern "C" void FUN_00155fb0(void* o, u32 v);
struct C54cf44 { char p0[0x1ac]; u32 v; void* tgt; char p1b4[0x26c - 0x1b4]; u8 flags; };
struct O54cf44 { char p0[0x1a8]; C54cf44** kids; u32 n; char p1b0[0x1f0 - 0x1b0]; void* tgt; char p1f4[4]; u32 v; char p1fc[0x250 - 0x1fc]; u8 flags; };
// --- 0x54cf44: set the value (+0x1f8): straight to +0x1f0 when flag 1 of +0x250 is set, else to every child not locked (+0x26c bit 0)
static inline void Set54cf44(C54cf44* c, u32 v) {
    if (!(c->flags & 1)) {
        c->v = v;
        FUN_00155fb0(c->tgt, v);
    }
}
extern "C" void FUN_0054cf44(O54cf44* o, u32 v) {
    o->v = v;
    if (o->flags & 1) {
        FUN_00155fb0(o->tgt, v);
        return;
    }
    for (u32 i = 0; i < o->n; i++) {
        Set54cf44(o->kids[i], v);
    }
}

struct E54f530 { char p0[0x7b4]; u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; };
struct P54f530 { char p0[0x5c]; void* owner; char p60[4]; int f64; };
struct O54f530 { char p0[0x228]; P54f530* p; E54f530* e; char p230[4]; int idx; char* base; };
extern "C" E54f530* FUN_0054cd88(P54f530* p, int id, int f);
extern "C" void FUN_00156410(E54f530* e, char* slot, int b1, int b2, long long start);  // 64-bit 1: retail stores {1, 0} at sp+0 low word first
// --- 0x54f530: link with the owner, look up its entry 0xc and start it on our slot (+0x238 + idx * 0x400) with the entry's two flag bits
static inline void Start54f530(E54f530* e, char* slot) { FUN_00156410(e, slot, e->b1, e->b2, 1); }
extern "C" void FUN_0054f530(O54f530* o, P54f530* p) {
    o->p = p;
    p->owner = o;
    E54f530* e = FUN_0054cd88(p, 0xc, p->f64);
    o->e = e;
    if (e && o->idx != -1) Start54f530(e, o->base + o->idx * 0x400);
}

struct Obj40221c { char p0[4]; u8 enabled; char p5[0x73]; char area[4]; };   // 0x78: hit area
struct Rect40221c { int x, y, w, h; char p10[8]; int mode; };                // 0x18: input mode
struct Rectf40221c { float x, y, w, h;
    Rectf40221c(int a, int b, int c, int d) : x(a), y(b), w(c), h(d) {} };
extern "C" Rect40221c* FUN_0016c440();
extern "C" void FUN_00513e08(Rectf40221c* rect, void* area);
// --- 0x40221c: when the input mode is 0 and enabled, convert the touch rect to floats and hit-test the +0x78 area
extern "C" void FUN_0040221c(Obj40221c* self)
{
    if (FUN_0016c440()->mode == 0 && self->enabled) {
        Rect40221c* r = FUN_0016c440();
        Rectf40221c f(r->x, r->y, r->w, r->h);
        FUN_00513e08(&f, self->area);
    }
}

extern "C" int FUN_00303144(void* item, void* x);
extern "C" void* DAT_006fcc70[0x1b];
// Written as head + 13 pairs: a plain 27-step for loop does not get retail's 2x unroll here.
// --- 0x43c840: true when any of the 27 table entries (one head, then 13 pairs) fails FUN_00303144(entry, x)
extern "C" bool FUN_0043c840(void* self, void* x) {
    if (!FUN_00303144(DAT_006fcc70[0], x)) return true;
    for (u32 i = 1; i < 0x1b; i += 2) {
        if (!FUN_00303144(DAT_006fcc70[i], x)) return true;
        if (!FUN_00303144(DAT_006fcc70[i + 1], x)) return true;
    }
    return false;
}

struct E440fb8 { void* part; int a, b; };
struct O440fb8 { char p0[0x54]; u32 n; char p58[0xa58 - 0x58]; E440fb8 e[1]; };
extern "C" void FUN_004f28cc(void* p);
extern "C" void FUN_004f2748(void* p);
extern "C" void FUN_00472868(void* p, int on);
// The __nop()s stand for linker-removed calls around the hide call (retail: nop, bl, nop, nop).
// --- 0x440fb8: for each of the n entries (+0xa58, stride 0xc) with a part: show or hide it, then pass the flag on
extern "C" void FUN_00440fb8(O440fb8* o, int on) {
    for (u32 i = 0; i < o->n; i++) {
        if (o->e[i].part) {
            if (!on) { __nop(); FUN_004f2748(o->e[i].part); __nop(); __nop(); }
            else FUN_004f28cc(o->e[i].part);
            FUN_00472868(o->e[i].part, on);
        }
    }
}

extern "C" void* HeapOfBlock(void* block); // linker-inlined: ldr r0,[r0,#-4] (owning heap sits in the word before the block)
extern "C" void FUN_001570d0(void* heap, void* p);
struct O5187f0 { const void* vt; char p4[0x24]; void* m28; char p2c[0x1c]; void* m48; };
extern "C" const void* const DAT_006ded48;   // vtable
extern "C" void FUN_0051834c(O5187f0* o);
extern "C" O5187f0* _ZN10Base5169C0D1Ev(O5187f0* o);
static inline void Free5187f0(void* p) { FUN_001570d0(HeapOfBlock(p), p); }
// --- 0x5187f0: destructor: set the vtable, shut down, free the +0x48 and +0x28 blocks, then the Base5169C0 destructor
extern "C" O5187f0* FUN_005187f0(O5187f0* o) {
    o->vt = &DAT_006ded48;
    FUN_0051834c(o);
    if (o->m28) {
        if (o->m48) { Free5187f0(o->m48); o->m48 = 0; }
        Free5187f0(o->m28);
        o->m28 = 0;
    }
    return _ZN10Base5169C0D1Ev(o);
}
