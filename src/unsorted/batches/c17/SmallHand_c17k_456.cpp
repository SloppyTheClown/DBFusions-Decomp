// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <new>
#include <string.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned char u8;
struct Lk {
    Lk* next;
    Lk* prev;
};
struct Hd { Lk* tail; Lk* head;
    void R3(Lk* l) { Lk* n = l->next; if (n) { Lk* p = l->prev; n->prev = p; } else { Lk* p = l->prev; tail = p; } Lk* p = l->prev; if (p) { Lk* n2 = l->next; p->next = n2; } else { Lk* n2 = l->next; head = n2; } } };
struct Nn {
    virtual ~Nn();
    Lk k;
    int z[3];
    int x18;
    u8 x1c, x1d;
    int S2(int v) {
        return x18 = v;
    }
    bool Is(int v) const {
        return x1d == v;
    }
};
struct Li { virtual ~Li(); virtual void v2(); virtual void Clear(); Hd a, b;
    void A1(Nn* n) { Lk* l = &n->k; a.R3(l); } void B1(Nn* n) { Lk* l = &n->k; b.R3(l); }
    void Un(Nn* n) { n->S2(0); if (n->Is(1)) A1(n); else B1(n); n->x1d = 0; } };
extern void* DAT_006fef00;
extern "C" void FUN_005420a8(int);
extern "C" void FUN_001180b4(void*, int);
extern "C" void FUN_0010cb48(void*, int);
extern "C" void FUN_003e4d4c(void*);
extern "C" void _ZdlPv(void*);
struct Re { int z; int x4; int x8;
    void Fr() { if (x4) { if (x8) { --x8; FUN_001180b4(DAT_006fef00, x4); } FUN_0010cb48(DAT_006fef00, x4); x4 = 0; } } };
struct O {
    int z[3];
    int xc;
    Li* x10;
    Nn* x14;
    Re* x18[4];
    char p[0x34 - 0x28];
    int x34;
};
static inline void Del(void* p) {
    _ZdlPv(p);
}

// --- 0x3E8964: clean-up of a list owner: hands the used node back to the free or used list, deletes node and list, then releases the four reference-counted resources
extern "C" void FUN_003e8964(O* o) {
    o->x34 = 0; if (o->xc) FUN_005420a8(o->xc);
    if (o->x14) { { Li* l = o->x10; Nn* n = o->x14; if (n->x1d) l->Un(n); } delete o->x14; o->x14 = 0; }
    if (o->x10) { o->x10->Clear(); delete o->x10; o->x10 = 0; }
    u32 i = 0; for (; i < 4; i++) {
        if (o->x18[i]) { Re* r = o->x18[i]; r->Fr(); if (o->x18[i]) { Re* q = o->x18[i]; FUN_003e4d4c(q); Del(q); } o->x18[i] = 0; }
    }
}
struct Nd {
    Nd* a;
    Nd* b;
    void Sa(Nd* x) {
        a = x;
    }
    void Sb(Nd* x) {
        b = x;
    }
};
struct Wl {
    char p[0x20];
    Nd* h;
    Nd* t;
    Nd* f;
    Nd* l;
    void Add(Nd* n) {
        if (f == 0) {
            f = n;
            l = n;
            n->Sa(0);
            n->Sb(0);
        }
        else {
            l->Sb(n);
            n->Sa(l);
            n->Sb(0);
            l = n;
        }
    }
};
extern "C" Wl* DAT_006fe81c;
struct I3 {
    int x, y, z;
};
struct V3 {
    float x, y, z;
};
struct Q;
extern "C" Q* FUN_004ea430(void*, void*, int, float, float, float);
extern "C" void FUN_00517158(void*, int, int, int, int, bool);
extern "C" float FUN_00110688(float, float);
extern void* DAT_006fc118;
struct I3s : I3 {
    void Cp(const I3s& a) {
        x = a.x;
        y = a.y;
        z = a.z;
    }
};
struct Vx : V3 {
    void Sub(const V3& a, const V3& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
    }
    void Nrm() {
        float l = x * x + y * y + z * z;
        if (l != 0.0f) {
            float s = 1.0f / __sqrtf(l);
            x *= s;
            y *= s;
            z *= s;
        }
    }
    void Mul(float s) {
        x *= s;
        y *= s;
        z *= s;
    }
    void Add(const V3& a) {
        x += a.x;
        y += a.y;
        z += a.z;
    }
};
struct Q {
    char p[0x28];
    V3 pos;
};
static inline int IdR(const int& v) {
    return v;
}
struct Ob { char p[0x18]; void* x18; char p2[0xc]; V3 pos; V3 rot; char q[0xf4 - 0x40]; u32 fl; char r[0x124 - 0xf8]; Nd n; char s[0x13c - 0x12c]; void* x13c; char s2[0x158 - 0x140]; struct Fs { u8 a : 1, b : 1, c : 1, d : 5; } st; char t[0x164 - 0x159]; int x164; char t2[0x260 - 0x168]; V3 b; float x26c, x270, x274; char t3[0x288 - 0x278]; int x288, x28c; u8 x291;
    bool Bz() const { return st.b || st.c; } void Mark() { if (!Bz()) { DAT_006fe81c->Add(&n); st.c = true; } }
    char t6[0x1308 - 0x294]; V3 a; Vx d; Q* tg;
    void Ry(float v) { float c = rot.y; if (c != v) { rot.y = v; fl |= 0x10; } if (fl & 0x10) Mark(); }
    void Ang(float dx, float dz) { Ry(FUN_00110688(dx, dz) * 0.0245436926f); } };
struct M {
    void N2(int n, int a, int b, bool c, bool d) {
        FUN_00517158(this, n, a, b, c, d);
    }
};
struct Pw {
    char p[0x13c];
    M* m;
    void A3(int n, int a, int b, bool c, bool d) {
        m->N2(n, a, b, c, d);
    }
};
struct Tm {
    char p[0x288];
    int a, b;
    void Z5(u8 v) {
        b = v;
        a = v;
    }
};

// --- 0x4E8234: looks for the next target, restarts the motion, turns the character toward it and computes the approach point half a unit before the target
extern "C" int FUN_004e8234(Ob* o) {
    o->tg = FUN_004ea430(DAT_006fc118, o, IdR(0), 0.0f, 99999.9f, 360.0f);
    if (o->tg == 0) return 0;
    ((Pw*)o)->A3(0, 0, 1, 0, 1);
    ((Tm*)o)->Z5(0);
    const V3* const p = &o->pos; Q* q = o->tg;
    float dx = q->pos.x - p->x; float dz = q->pos.z - p->z;
    o->Ang(dx, dz);
    ((I3s&)o->a).Cp((I3s&)*p);
    o->d.Sub(*p, o->tg->pos);
    o->d.Nrm();
    o->d.Mul(0.5f);
    o->d.Add(o->tg->pos);
    return 1;
}
struct Heap;
void* operator new(unsigned, Heap*) throw(std::bad_alloc);
extern "C" void FUN_00386080(void*, void*);
struct Obj419F00 {
    char d[0x10];
    Obj419F00();
};
struct Obj419F4C {
    char d[0x10];
    Obj419F4C();
};
struct Thing {
    char u[0xcc];
    Obj419F00 a[17];
    Obj419F4C b[16];
    char t[0x10];
};
struct Tail {
    char u[0x50c];
    Heap* h;
    char v[0x2a10 - 0x510];
    Thing* t;
};
struct Self {
    char u[0x18];
    Tail* w;
};
static inline void Body(Self* s, void* const& t) {
    Tail& r = *s->w;
    Tail* w = &r;
    w->t = new (w->h) Thing;
    FUN_00386080(t, w->t);
}

// --- 0x3F4B30: allocates the object with its two arrays (17 and 16 entries) on the owner's heap, stores it in the owner and hands it to the given target
extern "C" void FUN_003f4b30(Self* s, void* t) {
    Body(s, t);
}
typedef unsigned short u16;
struct T58b4 {
    int m0;
    u16 ids[1];
};
struct O58b4d8 {
    int m0;
    T58b4* t;
};
struct R58b4 {
    int m0;
    int m4;
};
extern "C" R58b4* FUN_0059175c(const u16* id);
extern "C" u16* StoreHalf_00(void* p, int v);

// --- 0x58B4D8: gives field 4 of the record that belongs to id i of a list
extern "C" int FUN_0058b4d8(O58b4d8* o, int i) {
    u16 id;
    StoreHalf_00(&id, o->t->ids[i]);
    return FUN_0059175c(&id)->m4;
}
struct Rec5890bc {
    float a, b, c, d, e, f, g;
};
struct Own5890bc {
    int p0;
    u32 id;
    struct Sub5890bc* sub;
};
struct Sub5890bc {
    char p[0x10];
    int m10;
    char q[0x28];
    u8 b3c;
};
extern "C" void* FUN_0041ece8();
extern "C" int FUN_0058d1f0(void* m, int k);
extern "C" Rec5890bc* FUN_0058c398(void* m, void* id);
extern "C" char* FUN_003033b8(void* p);
static inline void Cp5890bc(Rec5890bc* d, Rec5890bc* s) { float a = s->a, b = s->b, c = s->c, e = s->d, f = s->e, g = s->f, h = s->g;
    d->a = a;
    d->b = b;
    d->c = c;
    d->d = e;
    d->e = f;
    d->f = g;
    d->g = h; }
static inline bool Is0(u32 id) {
    return (id & 0xffffff) == 0 || (id & 0xffffff) == 0x30000 || (id & 0xffffff) == 0x40000;
}
static inline bool Is1(u32 id) {
    return (id & 0xffffff) == 0x200000 || (id & 0xffffff) == 0x300000 || (id & 0xffffff) == 0x300001 || (id & 0xffffff) == 1 || (id & 0xffffff) == 0x400000 || (id & 0xffffff) == 0x400001;
}
static inline bool Is2(u32 id) {
    return (id & 0xffffff) == 0x60000;
}

// --- 0x5890BC: gives the level of a technique by id: ids of the special groups take the best level of seven table entries, all others the stored one
extern "C" u32 FUN_005890bc(Own5890bc* o) { u32 id = o->id; if (!(Is0(o->id) || Is1(o->id) || Is2(o->id))) return o->sub->b3c;
    int base = FUN_0058d1f0(FUN_0041ece8(), o->sub->m10);
    u32 best = 0;
    Rec5890bc tmp;
    char* at = (char*)FUN_003033b8(&tmp);
    FUN_003033b8(at + 0x18);
    Cp5890bc(&tmp, FUN_0058c398(FUN_0041ece8(), (void*)(base + 0xf8)));
    if (((u8*)&tmp)[0x15] != 0xff && ((u8*)&tmp)[0x15] >= best) best = ((u8*)&tmp)[0x15];
    Cp5890bc(&tmp, FUN_0058c398(FUN_0041ece8(), (void*)(base + 0xfc)));
    if (((u8*)&tmp)[0x15] != 0xff && ((u8*)&tmp)[0x15] >= best) best = ((u8*)&tmp)[0x15];
    Cp5890bc(&tmp, FUN_0058c398(FUN_0041ece8(), (void*)(base + 0x100)));
    if (((u8*)&tmp)[0x15] != 0xff && ((u8*)&tmp)[0x15] >= best) best = ((u8*)&tmp)[0x15];
    Cp5890bc(&tmp, FUN_0058c398(FUN_0041ece8(), (void*)(base + 0x104)));
    if (((u8*)&tmp)[0x15] != 0xff && ((u8*)&tmp)[0x15] >= best) best = ((u8*)&tmp)[0x15];
    Cp5890bc(&tmp, FUN_0058c398(FUN_0041ece8(), (void*)(base + 0x108)));
    if (((u8*)&tmp)[0x15] != 0xff && ((u8*)&tmp)[0x15] >= best) best = ((u8*)&tmp)[0x15];
    Cp5890bc(&tmp, FUN_0058c398(FUN_0041ece8(), (void*)(base + 0x10c)));
    if (((u8*)&tmp)[0x15] != 0xff && ((u8*)&tmp)[0x15] >= best) best = ((u8*)&tmp)[0x15];
    Cp5890bc(&tmp, FUN_0058c398(FUN_0041ece8(), (void*)(base + 0x110)));
    if (((u8*)&tmp)[0x15] != 0xff && ((u8*)&tmp)[0x15] >= best) best = ((u8*)&tmp)[0x15];
    u32 r = o->sub->b3c;
    return r < best ? best : r;
}
