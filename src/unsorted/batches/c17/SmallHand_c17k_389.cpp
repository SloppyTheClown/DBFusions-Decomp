// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
struct Item;
struct ItemVt {
    char p[0x38];
    void (*show)(Item*, int);
    char p3c[0x80 - 0x3c];
    void (*set)(Item*, int, int);
};
struct Item {
    ItemVt* vt;
    char p4[0x170 - 4];
    u8 x170;
    char p171[0x1f4 - 0x171];
    int x1f4;
    char p1f8[0x21c - 0x1f8];
    float x21c;
};
struct Pr {
    char p[0x2c];
    u8 x2c;
};
struct W {
    void* x0;
    char p4[4];
    Item* x8;
    char pc[0x118 - 0xc];
    u8 x118;
};
struct Bits {
    u8 a : 1, on : 1, r : 6;
};
struct V4 {
    float x, y, z, w;
};
struct Bdc {
    int id;
    u8 own;
};
struct O {
    u32 x0;
    u8 x4;
    char p5[3];
    W* x8;
    char pc[0x44 - 0xc];
    Item* x44;
    char p48[4];
    Item* x4c;
    Item* x50;
    char p54[0x2a4 - 0x54];
    Item* x2a4;
    Item* x2a8;
    char p2ac[0x2e4 - 0x2ac];
    void* x2e4;
    u8 x2e8;
    char p2e9[3];
    Item* x2ec;
    Item* x2f0;
    s8 x2f4;
    char p2f5[3];
    s8 x2f8;
    char p2f9;
    s8 x2fa[6];
    char p300[4];
    char x304[0x14];
    void* x318;
    char p31c[0x610 - 0x31c];
    Bits x610;
    char p611[3];
    int x614;
    int x618;
    int x61c;
    char p620[4];
    float x624, x628, x62c;
    int x630;
    char p634[4];
    u8 x638;
    char p639[4];
    u8 x63d;
    u8 x63e;
    char p63f;
    u8 x640;
    inline void A(int p, int k);
    inline void B(int p, int k);
    inline void Up();
    inline void Run();
    inline void Run2();
};
struct Pad {
    char p[0xc];
    u32 xc;
};
extern Pad* DAT_006fec3c;
extern int DAT_006fe9b8;
extern const char* DAT_005e4664[];
extern "C" Pr* FUN_00370aa0(void*);
extern "C" void FUN_00118f38(Item*);
extern "C" void FUN_001257f4(Item*, int, int);
extern "C" void FUN_003afb20(O*, int);
extern "C" void FUN_003afd20(O*, int);
extern "C" int FUN_001258e0(Item*, int, int);
extern "C" void FUN_0013cf90(Item*, int);
extern "C" void FUN_0013cc0c(Item*, const char*, int, int, int);
extern "C" void FUN_003affe4(O*, int, int);
extern "C" int FUN_0017047c(int);
extern "C" int FUN_0058fe18(void*, int);
extern "C" void FUN_003a0bdc(Bdc*, int, u32);
extern "C" void* FUN_00422ef0();
extern "C" void FUN_00424038(void*, int);
extern "C" void FUN_003af4bc(O*);
extern "C" void FUN_00386364(void*);
extern "C" void FUN_0042f290(void*, const V4*);
extern "C" void FUN_003ad5f4(O*, int, int);
static inline void Fr(Bdc* r) {
    FUN_00424038(FUN_00422ef0(), r->id);
}
static inline void F3(O* o, int p, int k) {
    FUN_003ad5f4(o, p, k);
}
inline void O::A(int p, int k) {
    FUN_003affe4(this, p, k);
}
inline void O::B(int p, int k) {
    FUN_003ad5f4(this, p, k);
}
static inline void F4(O* o, int p, int k) {
    FUN_003affe4(o, p, k);
}
static inline bool Dn(Item* i) {
    return FUN_001258e0(i, 1, 1) != 0;
}
inline void O::Up() {
    if (x2fa[0] && (x4 == 1 || x4 == 2 || x4 == 3)) F4(this, x61c, x4);
    else if (x2fa[5] && (x4 == 6 || x4 == 7 || x4 == 8)) {
        if (x618) {
            F3(this, FUN_0017047c(x618), x4);
        }
        else if (x61c) {
            FUN_003ad5f4(this, x61c, x4);
            __nop();
            __nop();
        }
        else {
            Bdc r;
            FUN_003a0bdc(&r, FUN_0058fe18(x2e4, x614), x0);
            int id = r.id;
            FUN_003ad5f4(this, id, x4);
            if (r.own) Fr(&r);
        }
    }
}
template<int a> static inline void In(O* o) {
    o->x2f0->vt->show(o->x2f0, 1);
    if (o->x2f4) o->x2f0->vt->set(o->x2f0, a, 0);
    else FUN_001257f4(o->x2f0, a, 0);
    FUN_001257f4(o->x44, 0xa, 0);
}
static inline void Tx(O* o) {
    FUN_0013cc0c(o->x44, DAT_005e4664[o->x4], 1, 0, DAT_006fe9b8);
}
static inline void Vis(O* o) {
    if (o->x2a4) {
        bool a = (o->x2a4->x170 & 1) && o->x2a4->x1f4; if (a && !(o->x2a8->x170 & 1)) { o->x2a8->vt->show(o->x2a8, 1); FUN_001257f4(o->x2a8, 1, 0); } else if (!a && (o->x2a8->x170 & 1)) { FUN_00118f38(o->x2a8); o->x2a8->vt->show(o->x2a8, 0); }
    }
}
static inline void Nx(O* o, int f) {
    FUN_003afb20(o, f);
}
struct Q4 : V4 {
    inline Q4(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};
static inline void Col(O* o) {
    float v = o->x63e * (1.0f / 255.0f);
    Q4 q(v, v, v, 1.0f);
    FUN_0042f290(o->x318, &q);
}
static inline void End(O* o) {
    int a = o->x610.on; FUN_00386364(o->x304); int b = o->x610.on;
    if (a != b && !b && o->x63d) { if (o->x318) Col(o); o->x63d = 0; }
}
static inline void Run(O* o) { if (o->x8) { { Pr* r = FUN_00370aa0(o->x8->x0); u8 k = r->x2c; u8 l = o->x640; if (l != k) { if ((k == 4 || k == 5) && o->x2a4 && !o->x2a4->x1f4) o->x2a4->vt->show(o->x2a4, 0); o->x640 = k; } } Vis(o); {
            if (o->x638 & 2) { int n = o->x630; if (n != 0) { n--; o->x630 = n; } else {
                    o->x62c += 0.02f;
                    if (o->x62c >= 6.2831855f) { int m = 0x96; o->x62c = 0.0f; o->x630 = m; }
                    o->x2a4->x21c = o->x624 - o->x62c; o->x2a8->x21c = o->x628 - o->x62c; } }
        }
        if (!(o->x638 & 0xc) && (o->x638 & 0x10) && (o->x8->x118 & 0x10) && (o->x8->x8->x170 & 1) && o->x2f8) { u32 k = DAT_006fec3c->xc; if (k & 0x20) Nx(o, 1); else if (k & 0x10) FUN_003afd20(o, 1); }
        if (o->x2e8 && Dn(o->x2ec) && Dn(o->x2f0)) {
            u8 n;
            switch (o->x2e8) {
            case 1: In<0xb>(o); FUN_0013cf90(o->x50, 0); Tx(o); { if (o->x2fa[0] && (o->x4 == 1 || o->x4 == 2 || o->x4 == 3)) F4(o, o->x61c, o->x4); else if (o->x2fa[5] && (o->x4 == 6 || o->x4 == 7 || o->x4 == 8)) { if (o->x618) { F3(o, FUN_0017047c(o->x618), o->x4); } else if (o->x61c) { FUN_003ad5f4(o, o->x61c, o->x4); __nop(); __nop(); } else { Bdc r; FUN_003a0bdc(&r, FUN_0058fe18(o->x2e4, o->x614), o->x0); int id = r.id; FUN_003ad5f4(o, id, o->x4); if (r.own) Fr(&r); } } } FUN_003af4bc(o); n = 2; __nop(); goto set;
            case 3: In<0xa>(o); FUN_0013cf90(o->x4c, 0); Tx(o); { if (o->x2fa[0] && (o->x4 == 1 || o->x4 == 2 || o->x4 == 3)) F4(o, o->x61c, o->x4); else if (o->x2fa[5] && (o->x4 == 6 || o->x4 == 7 || o->x4 == 8)) { if (o->x618) { F3(o, FUN_0017047c(o->x618), o->x4); } else if (o->x61c) { FUN_003ad5f4(o, o->x61c, o->x4); __nop(); __nop(); } else { Bdc r; FUN_003a0bdc(&r, FUN_0058fe18(o->x2e4, o->x614), o->x0); int id = r.id; FUN_003ad5f4(o, id, o->x4); if (r.own) Fr(&r); } } } FUN_003af4bc(o); n = 4; set: o->x2e8 = n; break;
            case 2: case 4: if (o->x2f0 != o->x2ec) o->x2ec->vt->show(o->x2ec, 0); o->x2e8 = 0; break;
            }
        }
        End(o); } }

// --- 0x3B0CB8: radar/ring menu frame update: current item kind, show or hide of the two rings, idle rotation, page keys, page turn states 1-4 with the page content, fade colour
extern "C" void FUN_003b0cb8(O* o) {
    Run(o);
}
struct V3 {
    float x;
    int y;
    float z;
    V3(float a, int b, float c) : x(a), y(b), z(c) {
    }
};
struct Nm {
    char on;
    char p[0x1f];
};
struct Ev {
    Nm a, b, c, d, e;
};
struct M34 {
    float m[12];
};
struct U {
    char p[0x2c];
    int h;
    int q;
    M34 x34;
};
struct Mg;
extern Mg* DAT_006fbf7c;
extern "C" void FUN_004a929c(Mg*, void* a, const void* b, const V3& c, const M34* d, u8 e, int f, const void* g, const void* h, int i, int j, float k);
static inline const M34* const& Rf(const M34* const& m) {
    return m;
}
#define GO(t, o, n, on, z, k, l, d, f) FUN_004a929c(DAT_006fbf7c, o, n, V3(0.0f, (t)->h, 0.0f), Rf(&(t)->x34), on, z, k, l, -1, d, f)

// --- 0x4C76BC: starts the effect named by the fourth name of the record at the unit's height and matrix, when that name is set
extern "C" void FUN_004c76bc(U* o, Ev* e, int on, float f) {
    u8 k = on;
    if (e->d.on) GO(o, o, &e->d, k, 0, 0, 0, 0, f);
}
typedef unsigned short u16;
typedef unsigned short u16;
class Obj373194 {
public: void Reset();
    int d[0x445c / 4];
};
enum LinkKind {
    LINK_2 = 2
    };
struct Link {
    u8 on;
    int a;
    u32 id;
    int b;
    void Op3(u8 k, int z, u32 i, int n) {
        on = k;
        a = z;
        id = i;
        b = n;
    }
    void Op4(u32 i) {
        on = 2;
        a = 0;
        id = i;
        b = -1;
    }
    void Op2(const int& k, u32 i, int z) {
        on = k;
        a = z;
        id = i;
        b = -1;
    }
    void Open(const LinkKind& k, u32 i, int z) {
        on = k;
        a = z;
        id = i;
        b = -1;
    }
};
struct S385 {
    void* v;
    int x4;
    Link link;
    char p18[0x768];
    int m780;
    bool b784;
};
struct Scene {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
struct H {
    char p0[0x88];
    Obj373194 ev;
    u8 b44e4;
    char p1[0x4738 - 0x44e5];
    char m4738[0x41c];
    u16 h4b54;
    int m4b58;
    int m4b5c;
    int m4b60;
};
extern "C" void FUN_003f4580(void*);
extern "C" int FUN_00504f98(void*);
extern "C" void FUN_00504f74(void*, int);
extern "C" int FUN_00504fa4(void*, int, void*);
extern "C" void FUN_003f2b68(void*, u32, int, void*);
extern "C" int FUN_0050295c(void*);
extern "C" void FUN_003730f8(void*, int, u32);
extern "C" void FUN_003f2a54(void*, u32, void*, int);
extern char* DAT_006fd7e8;
extern const u32 DAT_005e3ad4[];
static inline void Q1(H* h, const u32& id) { h->ev.Reset();
    FUN_003730f8(&h->ev, 5, id); }
static inline void Q2(Obj373194* e, u32 v) {
    e->d[0x430 / 4] = v;
}
static inline void Part0_3ddad8(H* h) {
    S385* s = (S385*)(DAT_006fd7e8 + 0x2998);
    ((Scene*)s)->v2();
    FUN_00504f74(h->m4738, h->h4b54 % (u32)FUN_00504f98(h->m4738)); if (FUN_00504fa4(h->m4738, h->m4b58, s)) { s->link.Op3(2, 0, 0x7bc2ea95, -1);
        s->m780 = 0;
        s->b784 = true;
        FUN_003f2b68(h, 0x18cbf136, 1, s); }
}
static inline void Part1_3ddad8(H* const& h) {
    Part0_3ddad8(h);
}
static inline void Part2_3ddad8(H* h) {
    Part1_3ddad8(h);
}

// --- 0x3DDAD8
extern "C" void FUN_003ddad8(H* h) { FUN_003f4580(h);
    if (h->b44e4 == 1) goto C1; if (h->b44e4 == 3) goto C3; if (h->b44e4 != 6) return;
    if (h->m4b58) { Part2_3ddad8(h); } return;
    C1: if (FUN_0050295c(DAT_006fd7e8)) { Q1(h, 0x6628c4da);
        Q2(&h->ev, 0x29febdc1);
        h->b44e4 = 2;
        FUN_003f2a54(h, 0x3ff5896c, &h->ev, 1); } else FUN_003f2b68(h, DAT_005e3ad4[h->m4b60], 1, 0); return;
    C3: FUN_003f2b68(h, 0xe0b19d16, 2, 0); }
template <class T> static inline T Id(T x) {
    return x;
}
struct N {
    char p[0xcc];
    u32 f;
    int x;
    N* par;
    N* ch;
    N* nx;
};
static inline void Un(N* c) { N* p = c->par; if (p) { if (p->ch == c) p->ch = c->nx; else { N* q = p->ch; while (q->nx != c) q = q->nx; q->nx = c->nx; } c->nx = 0;
        c->par = 0; __schedule_barrier();
        c->f |= 0x1ff; } }

// --- 0x55F4F4
extern "C" void FUN_0055f4f4(N* o) {
    while (o->ch) Un(Id(o->ch));
    Un(o);
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern "C" char* Nop_Call(void* o);
extern "C" char* FUN_003e9548(void* o);
extern "C" char* FUN_003bbfdc(void* o);
extern int DAT_006daf64;
static inline void* Part0_3cede4(char* o) {
    return FUN_003bbfdc(FUN_003e9548(Nop_Call(o + 0x5c8) - 0x284) - 0x33c) - IdR(8);
}
static inline void* Part1_3cede4(char* const& o) {
    AT(int*, o, 0) = &DAT_006daf64;
    __memory_changed(); if (AT(u8, o, 0x63c)) { AT(u8, o, 0x63c) = IdR(0);
        Nop_Call(o + 0x5c8); } return Part0_3cede4(o);
}
static inline void* Part2_3cede4(char* const& o) {
    return Part1_3cede4(o);
}

// --- 0x3CEDE4
extern "C" void* FUN_003cede4(char* o) {
    return Part2_3cede4(o);
}
typedef void (*Nop3F)(void*, void*, void*);
struct Sz2 {
    float w, h;
    Sz2(float a, float b) : w(a), h(b) {
    }
};
struct Lay;
Lay* FUN_003fd2e4(int, Sz2, const char*, const char*, u32, int, int, int, int, int, int, int);
char* FUN_00117dd8(int);
void FUN_00300660(char*, const char*);
u32 FUN_00128c5c(const char*);
Lay* FUN_0013cc5c(Lay*, u32, int);
extern int DAT_006fe90c[];
struct Scr {
    int f0, f4, w, h;
};
static inline float ScW(Scr* s) {
    return s->w;
}
static inline float ScH(Scr* s) {
    return s->h;
}
struct Lay {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38(int);
    u8 p4[0x14];
    char name[0x40];
    u32 nameHash;
    u8 p5c[8];
    int group;
    u8 p68[0xc];
    float f74;
};
struct OLay2 {
    int f0, f4, f8, fc, f10, f14;
    Lay* f18;
    Lay* f1c;
    u8 p20[0x10];
    Lay* f30;
    Lay* f34;
    u8 p38[8];
    u8 f40;
};
static inline void SetNm(Lay* l, const char* s) { FUN_00300660(l->name, s);
    l->nameHash = FUN_00128c5c(l->name); }

// --- 0x3D259C
extern "C" void FUN_003d259c(OLay2* o_) {
    OLay2* o = o_;
    Scr* const& s = (Scr*)FUN_00117dd8(0);
    __memory_changed();
    Sz2 z(IdR(ScW(s)), ScH(s));
    *DAT_006fe90c = o->f8;
    o->f18 = FUN_003fd2e4(o->f10, z, "ui/btl_action/", "btl_action_combo_t.bl", 0x600010, 0, IdR(1), o->f14, o->fc, 1, o->f4, IdR(0));
    SetNm(o->f18, "btl_action_combo_t");
    o->f1c = o->f18;
    o->f30 = FUN_0013cc5c(o->f18, 0xb0145aa4, o->f18->group);
    o->f34 = FUN_0013cc5c(o->f18, 0x2d87b299, o->f18->group);
    o->f18->v38(0);
    o->f40 = 2; }
