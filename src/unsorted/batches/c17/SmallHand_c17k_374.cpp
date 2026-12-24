// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
inline void* operator new(size_t, void* p) throw() {
    return p;
}
namespace std {
    class bad_alloc;
}
struct Heap;
void* operator new(size_t, Heap*) throw(std::bad_alloc);
struct D1 {
    char c[0x14c];
};
struct V2 {
    float x, y;
};
struct It {
    V2 v;
    int f8, fc;
    int f10, f14;
};
struct Iw {
    int a, b, c, d;
    int p, q;
    Iw() : a(0), b(0), c(0), d(0), p(1), q(0) {
    }
};
struct L4 {
    D1** a;
    It** b;
    int* c;
    int* d;
    u32 n, cap;
};
struct L2 {
    D1** a;
    It** b;
    u32 n, cap;
};
struct O {
    char p0[0x88];
    V2 v88;
    char p90[0xd0 - 0x90];
    int fd0, fd4;
    char pd8[0x308 - 0xd8];
    L2 l[3];
    L4 m;
    char p350[0x740 - 0x350];
    int f740;
    char p744[0x7e8 - 0x744];
    int f7e8;
};
extern "C" void* FUN_0011a558(size_t, Heap*);
extern "C" int FUN_0058f6ac(O*, int);
extern "C" D1* FUN_0040d480(void*, O*);
extern "C" int FUN_00409dec(void*);
extern "C" int FUN_0040eef4(void*);
extern "C" void StoreWord_00(int, It*);
extern "C" void FUN_0040ed24(int, int, int);
extern "C" void FUN_0040d44c(D1*, int, int, int, It*, int, int);
extern "C" void FUN_00422f0c(O*, D1*, int);
static inline It* MkIt(Heap* h) {
    return (It*)new(h) Iw;
}
#define NEWIT MkIt(h)
#define NEWD FUN_0040d480(operator new(0x14c, h), o)

// --- 0x423A44: creates the panel record for an entry kind (0-4): allocates it on the heap, adds it to the list of its kind and fills it
extern "C" D1* FUN_00423a44(O* o, u32 kind, int id, Heap* h, int e, int x) {
    if (kind == 0 && o->m.a == 0) {
        o->m.cap = 14; o->m.n = 0;
        o->m.a = (D1**)FUN_0011a558(14 * 4, h); o->m.b = (It**)FUN_0011a558(o->m.cap * 4, h);
        o->m.c = (int*)FUN_0011a558(o->m.cap * 4, h); o->m.d = (int*)FUN_0011a558(o->m.cap * 4, h);
    }
    D1* rec; It* it;   int c = 0, d = 0;
    if (e == 0) e = FUN_0058f6ac(o, id);
    float vy = o->v88.y, vx = o->v88.x;
    switch (kind) {
    case 0:
        o->m.a[o->m.n] = NEWD; o->m.b[o->m.n] = NEWIT;
        o->m.c[o->m.n] = FUN_00409dec(operator new(0xe8, h));
        d = o->m.d[o->m.n] = FUN_0040eef4(operator new(0xfa8, h));
        rec = o->m.a[o->m.n]; it = o->m.b[o->m.n]; c = o->m.c[o->m.n];
        StoreWord_00(d, it); FUN_0040ed24(d, o->fd0, o->fd4);
        o->m.n++;
        break;
    case 1: case 2:
        o->l[0].a[o->l[0].n] = NEWD; it = o->l[0].b[o->l[0].n] = NEWIT; rec = o->l[0].a[o->l[0].n]; o->l[0].n++;
        break;
    case 3:
        e = o->f740 == id ? (int)&o->f740 : 0;
        o->l[1].a[o->l[1].n] = NEWD; it = o->l[1].b[o->l[1].n] = NEWIT; rec = o->l[1].a[o->l[1].n]; o->l[1].n++;
        break;
    case 4:
        e = o->f7e8 == id ? (int)&o->f7e8 : 0;
        o->l[2].a[o->l[2].n] = NEWD; it = o->l[2].b[o->l[2].n] = NEWIT; rec = o->l[2].a[o->l[2].n]; o->l[2].n++;
        break;
    default: return 0;
    }
    it->v.x = vx; it->v.y = vy; it->f8 = e;
    FUN_0040d44c(rec, kind, id, e, it, c, d);
    if (kind != 1 && kind != 2) FUN_00422f0c(o, rec, x);
    return rec;
}
typedef unsigned char u8;
typedef unsigned char u8;
typedef unsigned char u8;
struct U {
    char p[0x2fec];
    u8 b2fec;
};
struct Go {
    char p[8];
    U* x8;
    char q[0x2c - 12];
    u8 b2c;
    char r[0x4f4 - 0x2d];
    int x4f4;
};
struct V3i {
    int x, y, z;
    void Cp(const V3i& o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
    void Set(int a, int b, int c) {
        x = a;
        y = b;
        z = c;
    }
};
struct Be {
    char p[0x2238];
    V3i v;
    char q[0x2651 - 0x2244];
    u8 b2651;
};
extern Go* DAT_006fbf00;
extern Be* DAT_006fbeec;
extern void* DAT_006fbd64;
extern void* DAT_006fe9b8;
extern u8* DAT_006fdc24;
extern "C" void FUN_00480fec(Be*);
extern "C" void FUN_004913fc(void*);
extern "C" void FUN_0011ed10(int, int, int, int, int, int, int);
extern "C" void FUN_0042ea28(U*, int, int, int, int, int, int);
extern "C" void FUN_0048f524(U*);
extern "C" int FUN_00136cec(U*);
extern "C" void FUN_004a7e74(Go*, int);
extern "C" const void* FUN_00158ee0(void*, u32);
extern "C" void FUN_003de518(void*, const void*, int, int, int);
extern "C" int FUN_00593b5c(U*);
extern "C" int FUN_0048add8(Be*, U*);
extern "C" void FUN_003b1dac(void*, const void*, int, int);
extern "C" int FUN_0048a6a8(Be*, U*);
extern "C" void* FUN_0017047c(U*);
extern "C" int FUN_0058a318(void*, int);
extern "C" void FUN_0040ed30(void*, int, float);
extern "C" void FUN_004a5638(U*);
extern "C" void FUN_0048f55c(U*, int);
extern "C" void FUN_00476188(U*, int);
extern "C" void FUN_0047792c(U*);
static inline void Bz(U* o, u8 v) {
    u32 at = 0x2fec;
    *(u8*)(at + (u32)o) = v;
}
template <int st> static inline void Msg(u32 k) {
    const void* t = FUN_00158ee0(DAT_006fe9b8, k);
    u8* w = DAT_006fdc24 + 0x8850;
    FUN_003b1dac(w, t, st, 0);
}
static inline int Zv1(int v) {
    Be* b = DAT_006fbeec;
    return b->v.z = b->v.y = b->v.x = v;
}

// --- 0x4A1510: starts the turn of a unit: resets the timeline, picks the first battle state and shows the matching message
extern "C" void FUN_004a1510(U* o) {
    if (!DAT_006fbf00) return;
    FUN_00480fec(DAT_006fbeec); FUN_004913fc(DAT_006fbd64);
    DAT_006fbf00->x8 = o;
    const u8 z = 0;
    FUN_0011ed10(0x1203c7d4, 0, 0, 0, 0, 0, -1);
    DAT_006fbf00->x4f4 = 0;
    FUN_0042ea28(o, 0, 0, 2, 0, 0, 1);
    FUN_0048f524(o);
    Bz(o, z);
    if (FUN_00136cec(o)) { FUN_004a7e74(DAT_006fbf00, 1); const void* t = FUN_00158ee0(DAT_006fe9b8, 0xb1993243); u8* w = DAT_006fdc24 + 0x84bc; FUN_003de518(w, t, 0, -1, 1); }
    else if (FUN_00593b5c(o)) {
        if (FUN_0048add8(DAT_006fbeec, o)) { FUN_004a7e74(DAT_006fbf00, 3); Msg<3>(0x37f49b8d); __nop(); __nop(); }
        else if (FUN_0048a6a8(DAT_006fbeec, o)) { FUN_004a7e74(DAT_006fbf00, 1); Msg<3>(0xbfefeaf8); __nop(); __nop(); }
        else { FUN_004a7e74(DAT_006fbf00, 5); Msg<3>(0x6b6bb79e); __nop(); __nop(); }
    }
    else if (FUN_0058a318(FUN_0017047c(o), 0x2e)) { FUN_004a7e74(DAT_006fbf00, 0x21); __nop(); __nop(); }
    else FUN_004a7e74(DAT_006fbf00, 9);
    FUN_0040ed30(FUN_0017047c(o), 10, 1.0f);
    FUN_004a5638(o); FUN_0048f55c(o, 1); FUN_00476188(o, 0x22); FUN_0047792c(o);
    Zv1(0); Be* b = DAT_006fbeec;
    DAT_006fbf00->b2c = z; b->b2651 = z;
}
struct Nd518 {
    void SB(bool v) {
        b18 = v;
    }
    bool SC(int v) {
        return b18 = v;
    }
    Nd518* prev;
    Nd518* next;
    int key;
    int pc;
    int mask;
    int p14;
    bool b18;
};
struct Ls518 {
    Nd518* head;
    Nd518* tail;
    Nd518* head2;
    Nd518* tail2;
};
struct Gl518 {
    Nd518* head;
};
extern "C" Gl518* DAT_006fbd74;

// --- 0x492518: moves the nodes with a key and mask from one linked list to a second one; fresh zeros = block-local zero variable per branch (one __schedule_barrier)
extern "C" void FUN_00492518(Ls518* l, int key, int mask) {
    Nd518* n = DAT_006fbd74->head;
    if (!n) return;
    while (n) {
        int k = n->key;
        Nd518* next = n->next;
        __schedule_barrier();
        if (k == key && (n->mask & mask)) {
            if (n->prev == 0) l->head = next; else n->prev->next = next;
            if (n->next) n->next->prev = n->prev; else l->tail = n->prev;
            n->b18 = false;
            if (l->head2 == 0) {
                l->head2 = n;
                l->tail2 = n; { Nd518* z = 0; n->prev = z; n->next = z; }
            } else {
                l->tail2->next = n;
                n->prev = l->tail2; { int z = 0; n->next = (Nd518*)z; }
                l->tail2 = n;
            }
        }
        n = next;
    }
}
struct V3 {
    float x, y, z;
    void Zero() {
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
};
struct Row {
    u8 p[0x18];
    float f18;
    u8 q[8];
};
struct Tb {
    int a, b;
    Row* rows;
    Row* At(int i) {
        return &rows[i];
    }
    const Row& Rf(int i) const {
        return rows[i];
    }
    float Vm(int i) const {
        return rows[i].f18;
    }
    Row& operator[](int i) {
        return rows[i];
    }
    inline float Vm2(struct Snd* o);
};
struct Snd;
struct Mg {
    int a;
    Tb* m4;
    Row* At(int i) {
        return &m4->rows[i];
    }
    inline float V(Snd* o);
    float VR(const int& i) {
        return m4->rows[i].f18;
    }
    inline void Get(float* f, Snd* o);
    Tb* Tm() const {
        return m4;
    }
    inline float VC(const Snd& o);
};
static inline bool Gt(float a, float b) {
    return a > b;
}
extern "C" int FUN_001da044(void*);
extern "C" int FUN_001f427c(void*);
struct Snd { int x0; void* h; void* m8; int state; u8 b10, b11, b12, b13, b14, b15, b16, b17, b18; int idx; float f20, f24, f28, f2c; int p30[5]; void* m44; int p48[4]; int f58, f5c, f60; V3 v64; V3 v70; u8 b7c; V3 v80;
    int Ix() const { return idx; } float Fv() { extern Mg DAT_006fef04; Tb* t = DAT_006fef04.m4; return t->rows[idx].f18; }  int Sta() { if (!b11) return 0; return FUN_001da044(h); }
    float FV3(Tb* t) { return t->rows[idx].f18; }
    bool Lp() const { return b12 != 0; } bool Cn() const { return f58 > 0; } bool Tick() { if (f58 > 0) { if (!b12 || FUN_001f427c(m44) == 2) { f58--; if (f58 <= 0) return true; } } return false; }
    bool Step_() { f24 += f2c; return (f2c > 0.0f && f28 <= f24) || (Gt(0.0f, f2c) && f24 <= f28); } };
extern Mg DAT_006fef04;
inline void Mg::Get(float* f, Snd* o) {
    *f = m4->rows[o->idx].f18;
}
inline float Mg::VC(const Snd& o) {
    return m4->Vm(o.idx);
}
inline float Tb::Vm2(Snd* o) {
    return rows[o->idx].f18;
}
inline float Mg::V(Snd* o) {
    Row* t = m4->rows;
    return t[o->idx].f18;
}
static inline Mg* GI() {
    extern Mg DAT_006fef04;
    return &DAT_006fef04;
}
static inline bool CmpR(const float& a, const float& b, const float& c, const float& d) {
    return a > b && c <= d;
}
extern "C" int FUN_001f427c(void*);
extern "C" void FUN_001718ac(void*, int);
extern "C" int FUN_001da044(void*);
extern "C" int FUN_00171778(void*);
extern "C" void FUN_00188798(void*, float);
extern "C" void FUN_001887c8(void*, void*);
extern "C" void FUN_00199cc4(Snd*, int);
extern "C" void FUN_00199ff8(Snd*, int);
extern "C" void FUN_0016e3f0(Snd*, int);
extern "C" void FUN_0016e510(Snd*, int, int);
extern "C" void FUN_0019f124(void*, int);
extern "C" void FUN_0019f150(void*, int);
extern "C" void FUN_005aa4e0(void*);
static inline bool Busy(void* h) {
    return FUN_00171778(h) != 0;
}
static inline void Rst(Snd* o) { o->b11 = 0; o->b12 = 0; o->b14 = 0; o->b15 = 0; o->state = 0; o->f60 = 0;
    o->v64.Zero(); o->v70.Zero(); o->b7c = 0; o->v80.Zero();
    FUN_0019f124(o->h, 0); FUN_0019f150(o->h, 0);
    if (o->m8) { FUN_005aa4e0(o->m8); o->m8 = 0; } }
static inline void Run(Snd* o) {    const Row& rr = GI()->m4->Rf(o->idx); float v = rr.f18;
    bool ch = false;
    if (o->f20 != v) { o->f20 = v; ch = true; }
    if (o->f2c != 0.0f && o->f24 != o->f28 && !(o->b12 && Busy(o->h))) {
        float st = o->f2c; float n = o->f24 + st; o->f24 = n; if (CmpR(st, 0.0f, o->f28, n) || CmpR(0.0f, st, n, o->f28)) {
            o->f2c = 0.0f; *(int*)&o->f24 = *(int*)&o->f28;
            if (o->b17) { FUN_0016e510(o, 1, 0); o->b17 = 0; return; }
            if (o->b18) { FUN_0016e3f0(o, 0); o->b18 = 0; return; }
        }
        ch = true;
    }
    if (ch) { FUN_00188798(o->h, o->f24 * o->f20); FUN_001887c8(o->h, o->m44); }
    switch (o->state) { case 0: break; case 1: FUN_00199cc4(o, 0); break; case 2: FUN_00199ff8(o, 0); break; } }

// --- 0x554FA4: per-frame sound update: countdown, state switch, fade volume towards target, reset when stopped
extern "C" void FUN_00554fa4(Snd* o) {
    if (o->Tick() && o->b12) FUN_001718ac(o->h, 2);
    int st = o->Sta(); if (st == 3) FUN_0016e3f0(o, 0); else if (st == 0 || st == 4) Rst(o); else Run(o);
}
