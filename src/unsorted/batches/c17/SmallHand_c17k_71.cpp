// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include "unsorted/LibraryCallees.h"
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned int u32;
struct Wd9200;
struct Vt9200 {
    void* f[14];
    void (*setv)(Wd9200* w, int v);
};
struct Wd9200 {
    Vt9200* vt;
    u8 p4[0x60];
    int f64;
};
extern "C" void FUN_00118f38(Wd9200* w);
struct Sc9200 {
    u8 p0[0x4a34];
    bool b4a34;
    bool b4a35;
};
struct Gl9200 {
    u8 p0[0x27c0];
    u8 b27c0;
};
extern "C" Gl9200* DAT_006fd7e8;
extern "C" int DAT_006fe9b8;
extern "C" void* FUN_003f2f10(void* o, u32 hash);
extern "C" Wd9200* FUN_0013cc54(void* o, u32 hash, int idx);
extern "C" void* FUN_0054cd88(void* o, int a, int b);
extern "C" void FUN_003eae10(void* o, int v);
extern "C" void FUN_0013cc0c(void* o, u32 hash, int a, int b, int c);
inline int G64(Wd9200* w) {
    return w->f64;
}

// --- 0x3A9200: updates two widgets of a screen from its two flags and sends a message to the found child node
extern "C" void FUN_003a9200(Sc9200* o) {
    Gl9200* g = DAT_006fd7e8;
    Wd9200* a = FUN_0013cc54(FUN_003f2f10(o, 0x895f72a4), 0x60079437, -1);
    Wd9200* b = FUN_0013cc54(FUN_003f2f10(o, 0x9c923779), 0x10228dc9, -1);
    void* c = FUN_0054cd88(b, 0xc, G64(b));
    if (o->b4a34 != 0 && o->b4a35 != 0) {
        if (g->b27c0 != 0) {
            FUN_003eae10(a, 2);
            FUN_00118f38(b);
            b->vt->setv(b, 0);
            return;
        }
        a->vt->setv(a, 0);
        FUN_0013cc0c(c, 0x4d8b1a55, 1, 0, DAT_006fe9b8);
    } else {
        a->vt->setv(a, 0);
        FUN_0013cc0c(c, 0xd4824bef, 1, 0, DAT_006fe9b8);
    }
}
extern "C" void __aeabi_memclr4(void* p, unsigned n);
struct S9b {
    int f0;
    char buf[0xa00];
    int a04, a08, a0c, a10;
    Heap* heap;
};
struct G9b {
    char p0[0x33684];
    void (*cb)();
};
extern "C" S9b* DAT_006fbd2c;
extern "C" G9b* DAT_006fe7d8;
extern "C" void FUN_0049c018();
extern "C" void FUN_005267e0(int a, int b);
inline void Sc(void (*f)()) {
    DAT_006fe7d8->cb = f;
}

// --- 0x49BF58: creates the global 0xA18 byte buffer object once, sets its callback and the two table sizes, and returns it
extern "C" S9b* FUN_0049bf58(Heap* heap) {
    if (!DAT_006fbd2c) {
        S9b* s = (S9b*)operator new(0xa18, heap);
        s->f0 = 0;
        s->heap = heap;
        Sc(FUN_0049c018);
        FUN_005267e0(0x40, 0x180);
        FUN_005267e0(0x100, 0x60);
        __aeabi_memclr4(s->buf, 0xa00);
        s->a04 = 0;
        s->a08 = 0;
        s->a0c = 0;
        s->a10 = 0;
        DAT_006fbd2c = s;
        return s;
    }
    return DAT_006fbd2c;
}
typedef signed char s8;
struct Entry {
    int unknown_00[2];
    int field_08;
    int field_0c;
};
struct Owner {
    unsigned char unknown_00[0x20];
    void* heapOwner;
    unsigned char unknown_24[4];
    int slotA;
    int slotB;
    int valueA0;
    int valueA1;
    int valueB0;
    int valueB1;
};
struct Flagged {
    signed char flag;
};
extern "C" void FUN_00405014(int value);
extern "C" signed char FUN_00405004();
extern "C" Entry* FUN_0013b44c(int index);
extern "C" Flagged* FUN_004f1f7c();
extern "C" void FUN_004f26bc(void* obj);
extern "C" int FUN_004f1c6c(void* obj, int a, Heap* heap);
extern "C" void FUN_004f2528(void* dst, const float* src);
extern "C" void FUN_004f1f8c(void* obj);
extern "C" void FUN_00397278(void* obj);
extern "C" void FUN_0039729c(void* obj);
extern "C" void FUN_003a1098(void* obj, float a, float b);
extern "C" unsigned char* DAT_006fdc24;
extern "C" s8 LoadSbyte_00(Flagged*);

// --- 0x480E40: sets up the two screen slots of an object, their sizes and the global scale, then hands the size to the main screen
extern "C" void FUN_00480e40(Owner* owner, int param) {
    FUN_00405014(param);
    owner->slotA = FUN_00405004();
    owner->valueA0 = FUN_0013b44c(owner->slotA)->field_08;
    owner->valueA1 = FUN_0013b44c(owner->slotA)->field_0c;
    owner->slotB = FUN_00405004() ^ 1;
    owner->valueB0 = FUN_0013b44c(owner->slotB)->field_08;
    owner->valueB1 = FUN_0013b44c(owner->slotB)->field_0c;
    if (FUN_004f1f7c() != 0) {
        if (LoadSbyte_00(FUN_004f1f7c())) {
            FUN_004f26bc(FUN_004f1f7c());
        }
        Heap* heap = FUN_00501e54(owner->heapOwner);
        FUN_004f1c6c(FUN_004f1f7c(), 0, heap);
        float scale[2];
        scale[0] = 0.125f;
        scale[1] = scale[0];
        float* scalePtr = scale;
        FUN_004f2528(FUN_004f1f7c(), scalePtr);
        FUN_004f1f8c(FUN_004f1f7c());
    }
    if (DAT_006fdc24 != 0) {
        FUN_00397278(DAT_006fdc24 + 0x8220);
        FUN_0039729c(DAT_006fdc24 + 0x8220);
        FUN_003a1098(DAT_006fdc24 + 0x7a6c, (float)owner->valueA0, (float)owner->valueA1);
    }
}
struct Sub4a5638 {
    u8 p0[0xb4];
    float f;
};
struct G4a5638 {
    u8 p0[0x10c4];
    Sub4a5638 s;
};
extern "C" void FUN_0042dcd0(void* buf, void* o, int a);
extern "C" void* FUN_0058a2d4(void* o);
extern "C" void FUN_00408c18(void* a, int k, void* buf);
extern "C" void FUN_00475d74(void* o, int a);
extern "C" G4a5638* DAT_006fbeec;
struct Qs4d0270 {
    u8 p0[0x512];
    u8 b;
};
struct Q4d0270 {
    u8 p0[0x1000];
    Qs4d0270 s;
};
struct U2_4d0270 {
    u8 p0[0x5cc];
    u8 b5cc;
    u8 p5cd[0x23];
    Q4d0270* m5f0;
};
struct U3_4d0270 {
    u8 p0[4];
    int m4;
};
struct Unit4d0270 {
    u8 p0[0x2000];
    U2_4d0270 a;
    u8 pad[0x3b00 - 0x2000 - 0x5f4];
    U3_4d0270 c;
};
struct Ent4d0270 {
    Unit4d0270* unit;
    int pad;
};
struct Ctx4d0270 {
    int m0;
    int p1[9];
    int m28;
};
struct Arg4d0270 {
    Ctx4d0270* ctx;
    int a, b, c;
};
struct Gs4d0270 {
    u8 p0[0x51];
    u8 b51;
};
struct G4d0270 {
    u8 p0[0x2600];
    Gs4d0270 s;
};
extern "C" Ent4d0270* FUN_004ac9d8(int* count);
extern "C" Unit4d0270* FUN_0011eb10(Unit4d0270* u);
extern "C" void FUN_0011ed10(u32 key, int a, int b, int c, int d, int e, int f);
extern "C" int FUN_00588004(Unit4d0270* u, int a);
extern "C" void FUN_004819ec(G4d0270* g, Unit4d0270* u, int a);
extern "C" void FUN_004770b0(Unit4d0270* u);
extern "C" void FUN_0047773c(Unit4d0270* u);
extern "C" void FUN_0048f55c(Unit4d0270* u, int a);
extern "C" void FUN_004ade2c(Unit4d0270* u, int a);
extern "C" void FUN_00475d74(void* o, int a);
static inline U3_4d0270* Sub3_4d0270(Unit4d0270*& u) {
    return &u->c;
}
static inline Gs4d0270* Gs_4d0270() {
    return &((G4d0270*)DAT_006fbeec)->s;
}

// --- 0x4D0270: for every unit of the battle list: resets its state, turns it, starts the camera on the first one and applies the status record
extern "C" void FUN_004d0270(Arg4d0270 arg) {
    int count = 0;
    __align(8) u32 buf[13];
    Ent4d0270* list = FUN_004ac9d8(&count);
    FUN_0011eb10(list[0].unit);
    FUN_0011ed10(0xA28F15A1u, 0, 0, 0, 0, 0, -1);
    for (int i = 0; i < count; i++) {
        Unit4d0270* u = FUN_0011eb10(list[i].unit);
        u->a.m5f0->s.b = 1;
        u->a.b5cc = 2;
        int t = Sub3_4d0270(u)->m4;
        if (t != 0) {
            if (Gs_4d0270()->b51 == 0) {
                int k = t; FUN_00475d74(u, -FUN_00588004(u, k));
            }
            if (i == 0) FUN_004819ec((G4d0270*)DAT_006fbeec, u, t);
            FUN_004770b0(u);
        }
        FUN_0047773c(u);
        FUN_0048f55c(u, 1);
        FUN_0042dcd0(buf, u, 0);
        FUN_00408c18(FUN_0058a2d4(u), 0x24, buf);
        FUN_004ade2c(u, 3);
    }
    arg.ctx->m28 = 0;
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern u8 DAT_006fcb74[];
extern int DAT_006fcbb8[];
extern "C" int __cxa_guard_acquire(void*);
extern "C" void __cxa_guard_release(void*);
extern "C" int FUN_00128c5c(const char*);
extern "C" int FUN_004f562c();
extern "C" int FUN_004f5348(int, int, int, float, float);

// --- 0x43FFA4: plays one of two battle jingles by index; names come from a guarded static table
extern "C" void FUN_0043ffa4(char* o, int i) { if (!(DAT_006fcb74[0x40] & 1) && __cxa_guard_acquire(DAT_006fcbb8 - 1)) { DAT_006fcbb8[0] = FUN_00128c5c("CRI_BGM_JING_DBGET"); DAT_006fcbb8[1] = FUN_00128c5c("CRI_BGM_JING_BARRIERRELEASE"); __cxa_guard_release(DAT_006fcbb8 - 1); }
    AT(int, o, 0x4dc0) = FUN_004f5348(FUN_004f562c(), DAT_006fcbb8[i], 0, 1.0f, 1.0f); }
typedef unsigned short u16;
struct R {
    char p[8];
    u16 a;
};
struct T {
    int z;
};
extern char* DAT_006fd854;
extern "C" R* FUN_0012abf0(T*, u32, int);
extern "C" int FUN_0056b370(int);
static inline R* Fd(T* t, u32 h) {
    return FUN_0012abf0(t, h, 0);
}
static inline bool Has(T* t, u32 h) {
    return Fd(t, h) != 0;
}
static inline int Vl(T* t, u32 h) {
    R* r = Fd(t, h);
    int v = r->a & 0x7fff;
    return v;
}

// --- 0x505D0C: true when the flag record's 15-bit value maps to rank 6 or more
extern "C" bool FUN_00505d0c() {
    T* t = (T*)(DAT_006fd854 + 0x5b0);
    if (!Has(t, 0x5f5ac928)) return 0;
    return FUN_0056b370(Vl(t, 0x5f5ac928)) >= 6;
}
struct Link373194 {
    virtual ~Link373194();
    u8 active;
    int b, c;
    int id;
    void Reset() {
        active = 0;
        c = 0;
        b = 0;
        id = -1;
    }
};
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Sub589c {
    int a;
    int b;
    int c;
};
struct Ent589c {
    u8 k0[8];
    u8 kind8;
    u8 pad9[3];
    Sub589c s0c;
    u8 pad18[4];
    u8 kind1c;
    u8 pad1d[3];
    Sub589c s20;
};
struct Sel589c {
    u8 pad0[0x5c];
    Ent589c e;
};
struct Obj589c {
    u8 pad0[0x24];
    Sel589c* sel;
};
extern "C" void FUN_003f4580(Obj589c* o);
extern "C" void FUN_003e55c0(Obj589c* o);
extern "C" void FUN_003f2fc4(Obj589c* o, Ent589c* e, int a);
extern "C" void FUN_003f2948(Obj589c* o, int v, int a);
extern "C" void FUN_003f2b68(Obj589c* o, int a, int b, int c);
extern "C" void FUN_003f2a54(Obj589c* o, u32 hash, int* p, int q);
static inline void Run589c(Obj589c* o, Ent589c* e, u8 kind, Sub589c* s, int flag) {
    if (kind == IdR(0)) FUN_003f2fc4(o, e, flag);
    else if (kind == 1) FUN_003f2948(o, s->c, 1);
    else if (kind == 2) FUN_003f2b68(o, s->b, flag, s->a);
}

// --- 0x3E589C: state step: waits for a menu event, sends the message or opens the next menu
extern "C" void FUN_003e589c(Obj589c* o_) {
    u8 st;
    u8* base;
    Obj589c* o = o_;
    int zero;
    Ent589c* e;
    int* r;
    FUN_003f4580(o);
    base = (u8*)o + 0x4000;
    zero = 0;
    st = base[0xb34];
    if (st == 1) {
        if (((u8*)o)[0x4ab8] == 0) {
            FUN_003e55c0(o);
            return;
        }
        base[0xb34] = zero;
        e = &o->sel->e;
        Run589c(o, e, e->kind1c, &e->s20, 2);
    } else if (st == 2) {
        Link373194* l = (Link373194*)((u8*)o + 0x4b38); l->Reset(); base[0xb4c] = 1; FUN_003f2a54((Obj589c*)o, 0xb167ff2c, (int*)l, 1); base[0xb34] = 3;
    } else if (st == 3) {
        e = &o->sel->e;
        Run589c(o, e, e->kind8, &e->s0c, 1);
        base[0xb34] = zero;
    }
}
struct N;
struct L {
    L* p;
};
struct N { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int Ok();
    L child; char p8[0x54]; N* sib; N* cache; int id; N* Ch() { return child.p ? (N*)((char*)child.p - 4) : 0; } };
static inline N* Nx(N* n) {
    N* c = n->Ch();
    if (c) return c;
    return n->sib;
}

// --- 0x53BBD4: finds and caches the first ready object in the tree after this one
extern "C" N* FUN_0053bbd4(N* o) {
    if (o->id == -1) return 0;
    if (o->cache) return o->cache;
    N* n = o->Ch(); if (n || (n = o->sib) != 0) { do { if (n->Ok()) { o->cache = n; return n; } n = Nx(n); } while (n); }
    return 0;
}
struct Q {
    int w;
};
struct Big {
    char p[0xf54];
    Q q;
    Q* Gq() {
        return &q;
    }
};
extern "C" int FUN_0013680c(Q*, const char*, int, int);
struct Ctx {
    Big* o;
    int h;
    Big* O() {
        return o;
    }
    int H() {
        return h;
    }
};
inline int Go(Q* q, const char* s, int h) {
    int r = FUN_0013680c(q, s, h, 0);
    return r;
}
struct O {
    int a;
    Ctx* c;
    char p[0x42c];
    int t[6];
};

// --- 0x3BD30C: loads the six textures of the arena screen and keeps their handles
extern "C" void FUN_003bd30c(O* o) {
    Ctx* c = o->c;
    Q* q = c->O()->Gq();
    int h = c->H();
    o->t[0] = Go(q, "ui/arena/arena_text_win.jtex", h);
    o->t[1] = Go(q, "ui/arena/arena_text_ok.jtex", h);
    o->t[2] = Go(q, "ui/common/arena_icon_nb1_01.jtex", h);
    o->t[3] = Go(q, "ui/common/arena_icon_nb2_01.jtex", h);
    o->t[4] = Go(q, "ui/common/arena_icon_nb3_01.jtex", h);
    o->t[5] = Go(q, "ui/common/cursor_waku01_focus.jtex", h);
}
struct W {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    char p[0x1d6];
    u8 x1da;
    char q[0xc5];
    void* x2a0;
};
extern "C" void FUN_004f2a78(W*, int);
extern "C" void FUN_0053904c(void*, int);
extern "C" void FUN_00538a0c(void*, int);
extern "C" void FUN_004f2b04(W*, int);

// --- 0x44B4EC: shows or hides an object, tells it and its layout about the change, and returns whether anything was done
extern "C" int FUN_0044b4ec(void* z, int on, W* w) {
    int r = 0;
    if (w) {
        int st;
        if (on) {
            if (!w->x1da) return r;
            FUN_004f2a78(w, 1);
            w->a4();
            w->x1da = 0;
            st = 1;
            if (w->x2a0) {
                L: FUN_0053904c(w->x2a0, st);
                FUN_00538a0c(w->x2a0, st);
            }
        }
        else {
            w->x1da = 1;
            FUN_004f2b04(w, 1);
            st = 0;
            if (w->x2a0) goto L;
        }
        r = 1;
    }
    X: return r;
}
