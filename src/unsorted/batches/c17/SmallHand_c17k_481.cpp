// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <wchar.h>
#include "unsorted/SceneNodeCalls.h"
#include "unsorted/LibraryCallees.h"
#include <stdio.h>
#include <string.h>
#include <stdio.h>
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct F3 {
    float r, g, b;
};
struct B4 {
    u8 r, g, b, a;
};
struct Key {
    int pos;
    F3 c;
};
struct Src {
    int id[6];
    B4 key[11];
    B4 col[3];
    u32 b0 : 6;
    u32 b6 : 4;
    u32 b10 : 3;
    u32 b13 : 4;
    u32 b17 : 1;
    u32 : 14;
};
struct Rec {
    u8 p[0x13];
    u8 a, b;
};
struct Ctx {
    u8 p[0x24];
    void* tab;
};
struct W {
    int a, b, c, d, e, f, g, h, i, j, k, l;
    int m[2];
    int n;
    u8 p1[0x68];
    F3 col[3];
    u8 p2[0x110];
    Key key[16];
    u8 f0, f1, f2, f3, f4;
    u8 p3[3];
};
struct O {
    void* const* vt;
    u8 p0[0xc];
    Ctx* cx;
    int p1;
    W w;
    u8 p2[0x10];
    int st;
};
extern "C" int FUN_00594074(Ctx*, const void*);
extern "C" int FUN_0058bd6c(Ctx*, const void*);
extern "C" int FUN_00594094(Ctx*, const void*);
extern "C" int FUN_0059408c(Ctx*, const void*);
extern "C" int FUN_0059409c(Ctx*, const void*);
extern "C" Rec* FUN_0058d684(void*, u16, int);
extern "C" void FUN_003857e0(O*, int);
extern "C" void __aeabi_memclr4(void*, unsigned int);
static inline void Set(F3& f, const B4& c) {
    f.r = c.r * (1.0f / 255.0f);
    f.g = c.g * (1.0f / 255.0f);
    f.b = c.b * (1.0f / 255.0f);
}
static inline void Set3(F3& f, float r, float g, float b) {
    f.r = r;
    f.g = g;
    f.b = b;
}
static inline void SetB(F3& f, const B4& c) {
    Set3(f, c.r / 255.0f, c.g / 255.0f, c.b / 255.0f);
}
struct Q {
    void* t;
    Q(void* x) : t(x) {
    }
};
static inline const Rec* Gv(const Q& c, short id) {
    return FUN_0058d684(c.t, id, 1);
}
#define VT *(void* volatile*)&c->tab
#define ID *(const volatile u16*)&id
static inline const Rec* Find(Ctx* c, const int& id) {
    return Gv(Q(VT), ID);
}
static inline void Sxbgr2(F3& f, const B4& c) {
    u8 b = c.b, g = c.g, r = c.r;
    f.r = r / 255.0f;
    f.g = g / 255.0f;
    f.b = b / 255.0f;
}

// --- 0x3869F0: id passed through `Gv(const Q&, short id)` gives the extra uxth; first colour through a helper with u8 locals read b,g,r, the other two through SetB
extern "C" void FUN_003869f0(O* o, const Src* s) {
    o->st = 0; ((void (*)(O*))o->vt[2])(o);
    __aeabi_memclr4(&o->w, sizeof(W));
    o->w.a = FUN_00594074(o->cx, &s->id[0]);
    o->w.b = FUN_0058bd6c(o->cx, &s->id[1]);
    o->w.c = FUN_00594094(o->cx, &s->id[2]);
    o->w.d = FUN_0059408c(o->cx, &s->id[3]);
    o->w.e = 0xffff;
    o->w.f = FUN_0059409c(o->cx, &s->id[4]);
    o->w.g = FUN_0059409c(o->cx, &s->id[5]);
    if (o->w.a != 0xffff) { o->w.f0 = Find(o->cx, o->w.a)->a != 0; o->w.f1 = Find(o->cx, o->w.a)->b != 0; } else { o->w.f0 = 0; o->w.f1 = 0; }
    o->w.h = s->b0; o->w.n = s->b6; o->w.j = -1; o->w.k = s->b10; o->w.l = s->b13; o->w.f3 = s->b17; o->w.f4 = s->b17;
    Sxbgr2(o->w.col[0], s->col[0]); SetB(o->w.col[1], s->col[1]); SetB(o->w.col[2], s->col[2]);
    for (u32 i = 0; i < 16; i++) o->w.key[i].pos = i ? i * 16 - 1 : 0;
    for (u32 i = 0; i < 11; i++) Set(o->w.key[i + 1].c, s->key[i]);
    FUN_003857e0(o, 1);
}
struct Body;
extern "C" void FUN_0040db24(Body*, int, int);
extern "C" void FUN_00408c18(void*, int, struct Ev*);
struct Body {
    void St(int k) {
        FUN_0040db24(this, k, 0);
    }
};
struct Unit { u8 p0[0x2568]; u8 id; int hp; int maxHp; int p2; int gauge; u8 p3[0x3b60 - 0x257c]; Unit* parts[2]; bool fused; u8 p4[0x3bd4 - 0x3b69]; Body* body; u8 p5[0x3bef - 0x3bd8]; u8 guard; u8 p6[4]; int changes; int key; u8 p7[0x3c3c - 0x3bfc]; u8 alive;
    void Sx(int k) { body->St(k); }
    int Gb(int v) { u8 z; guard = z = v; return z; }
    void Parts() { u32 i = 0; for (;;) { parts[i]->Gb(0); if (++i >= 2) break; } }
};
struct PairC {
    int kind, value, zero;
};
struct PairE {
    int kind, value, zero;
    void Set(int k, int v, int z) {
        zero = z;
        kind = k;
        value = v;
    }
};
struct Ev {
    int a[3];
    int value;
    int b[9];
    void Sv(int v) {
        value = v;
    }
};
struct Game {
    u8 p0[0x13dc];
    u8 scene;
};
struct Ls;
struct Log {
    u8 p0[0x7a6c];
    int list;
    Ls* L() {
        return (Ls*)&list;
    }
};
extern "C" void* LoadWord_1c(void*);
extern Game* DAT_006fbeec;
extern Log* DAT_006fdc24;
extern "C" int FUN_00479a20();
extern "C" int FUN_0047ab44(int);
extern "C" void FUN_0056abfc(int*, int*, int*, int*, PairC);
extern "C" int FUN_0011eaac(Game*);
extern "C" void FUN_0047ded4(int, int, int);
extern "C" void FUN_0042ee1c(Unit*);
extern "C" void FUN_0042e7cc(Unit*);
extern "C" int FUN_004c5e84(Unit*);
extern "C" void FUN_004f33fc(int, int);
extern "C" int FUN_0048af38(Game*, int);
extern "C" void FUN_003a14e0(void*, Unit*, int, int, int, int);
extern "C" void FUN_0042dcd0(Ev*, Unit*, int);
struct Ls {
    void N(Unit* u, int a, int d, int m, int z) {
        FUN_003a14e0(this, u, a, d, m, z);
    }
};
static inline bool Immortal() {
    return FUN_0047ab44(FUN_00479a20()) != 0;
}
static inline bool IsOver(Game* g, int k) {
    return FUN_0048af38(g, k) != 0;
}
static inline void Kill(Unit* u) {
    FUN_0042e7cc(u);
}
static inline void Ld(Body* b, Ev* e) {
    FUN_00408c18(LoadWord_1c(b), 0x12, e);
}
static inline void AddHp(Unit* u, int d) { int* h = &u->hp;
    PairE p; p.Set(1, *h + d, 0); FUN_0056abfc(h, h, &u->maxHp, &u->gauge, *(PairC*)&p); }

// --- 0x475AE8: adds a change to a unit's hit points: keeps it at 1 when immortal, clears the guard flags, updates the gauge, handles death, statistics, flinch, the log line and the event
extern "C" void FUN_00475ae8(Unit* const u, int d, int quiet, int force, int flinch) {
    if (!force && DAT_006fbeec->scene == 0x11) return;
    if (Immortal()) { if (u->hp + d <= 0) d = 1 - u->hp; }
    int old = u->hp;
    if (d < 0) { u->guard = 0; if (u->fused) u->Parts(); }
    AddHp(u, d);
    if (d < 0) FUN_0047ded4(FUN_0011eaac(DAT_006fbeec), u->id, -d);
    if (u->hp <= 0) { FUN_0042ee1c(u); Kill(u); u->alive = 0; }
    if (FUN_004c5e84(u) && d > 0) FUN_004f33fc(0x27, d);
    if (u->hp != old) u->changes++;
    if (flinch && d < 0 && !IsOver(DAT_006fbeec, u->key)) u->Sx(0xe);
    if (!quiet && DAT_006fbeec) { Log*& g = DAT_006fdc24; int m = u->maxHp; Ls* l = g->L(); l->N(u, 0, d, m, 0); }
    __align(8) Ev ev; FUN_0042dcd0(&ev, u, 0); ev.Sv(d);
    Ld(u->body, &ev);
}
extern "C" void FUN_001257f4(SceneNode* n, int a, int b);
struct H544 {
    char p0[8];
    SceneNode* root;
};
struct O544 {
    int p0;
    H544* h;
};

// --- 0x3BE614: writes a value into a node of a list row and shows it, or shows the node's empty state when the value is zero
extern "C" void FUN_003be614(O544* o, int group__, int val) { int group_ = group__;
    int const& group = group_;
    SceneNode* a = FindSceneNode(o->h->root, 0xd8d510c4);
    if (!a) return;
    SceneNode* b = FUN_0013cc5c(a, 0x203be2f6, group);
    if (!b) return;
    if (val == 0) {
        FUN_001257f4(b, 11, 0);
        return;
    }
    wchar_t buf[0x40];
    swprintf(buf, 0x40, (const wchar_t*)FUN_00158ee0(DAT_006fe9b8, 0x483ad243), val);
    FUN_0013cbe0(b, buf, 1, 0);
    FUN_001257f4(b, 10, 0);
}
class Base5169C0 {
public: Base5169C0(int id_10, const char* name, int arg_0c);
    virtual ~Base5169C0();
    int unknown_04, unknown_08, arg_0c, id_10, one_14;
    void* owner_18;
    unsigned char flag_1c, flag_1d;
};
struct Kd {
    virtual ~Kd();
};
struct Fn {
    Fn* a;
    Fn* b;
    void Sa(Fn* p) {
        a = p;
    }
    void Sb(Fn* n) {
        b = n;
    }
};
struct Pl {
    char p[0x10];
    Fn* f;
    Fn* l;
    void Push(Fn* n) {
        if (f) {
            l->b = n;
            n->a = l;
            n->Sb(0);
            l = n;
        }
        else {
            f = n;
            l = n;
            n->Sa(0);
            n->Sb(0);
        }
    }
};
struct Ps {
    char p[0x68];
    Pl* a;
    Pl* b;
    void Ra(Kd* k) {
        Rel(a, k);
    }
    void Rb(Kd* k) {
        Rel(b, k);
    }
    static void Rel(Pl*& q, Kd* k) {
        if (q) {
            k->~Kd();
            q->Push((Fn*)k);
        }
        else delete k;
    }
};
struct Gl {
    char p[0x50];
    Ps s;
    Ps* P() {
        return &s;
    }
};
extern Gl* DAT_006fe81c;
struct Sub516690 : Base5169C0 {
    virtual ~Sub516690();
    char q[0x6c - 0x20];
    Kd* a;
    Kd* b;
};
Sub516690::~Sub516690() {
    if (b) {
        DAT_006fe81c->P()->Rb(b);
        b = 0;
    }
    if (a) {
        DAT_006fe81c->P()->Ra(a);
        a = 0;
    }
}
extern "C" int FUN_0058fff4(void* a, int b);
struct VtN4d6c {
    void* pad[31];
    void (*f7c)(void* n, int v);
};
struct N4d6c {
    VtN4d6c* vt;
};
struct Nd4d6c {
    u8 pad0[4];
    Nd4d6c* a4;
    Nd4d6c* a8;
    int ac;
    N4d6c* a10;
    void* a14;
    u8 pad18[8];
    u8 b20;
};
struct Mgr4d6c {
    u8 pad[0x2fc];
    void* a2fc;
};
struct Own4d6c {
    u8 pad[0xd0];
    int d0;
};
struct Obj14 {
    u8 pad[0x10];
    u8 b[0x204];
    u8 b214;
};
extern "C" Mgr4d6c* FUN_003f2bd4(void* o);
extern "C" void* FUN_0058eedc(Mgr4d6c* m, int a);
extern "C" void FUN_0037ec08(void* a, int b, int c, int d, int e);
extern "C" void FUN_0037e750(void* a, int b);
extern "C" int FUN_0058fe18(Mgr4d6c* m, int a);
extern "C" int* FUN_0042ff08(void* a, int b, int c);
extern "C" 
extern "C" int FUN_003ec97c(int a, int b);
extern "C" void FUN_0037e540(void* a, int b);
extern "C" const u8 DAT_005e3608[];
extern "C" void* LoadWord_2fc(void*);

// --- 0x3D4D6C: sets text, colour and frame of a fusion partner entry in the list, then does the same for all its children
extern "C" void FUN_003d4d6c(Own4d6c* o, Nd4d6c* n) {
    if (n->a14) {
        FUN_0058eedc(FUN_003f2bd4(o), n->ac);
        if (FUN_0058eedc(FUN_003f2bd4(o), n->ac) != 0) {
            FUN_0037ec08(n->a14, n->ac, 2, 0, 0);
            FUN_0037e750(n->a14, DAT_005e3608[n->b20 * 2] == 0 ? 1 : 0);
            n->a10->vt->f7c(n->a10, DAT_005e3608[n->b20 * 2 + 1]);
            void* const& f = LoadWord_2fc(FUN_003f2bd4(o)); int ca = FUN_0058fe18(FUN_003f2bd4(o), o->d0); int* e = FUN_0042ff08(f, ca, FUN_0058fe18(FUN_003f2bd4(o), n->ac));
            int a = FUN_0058fff4(FUN_003f2bd4(o), *e);
            int const& t = FUN_003ec97c(1, a); FUN_0037e540(n->a14, t);
        } else {
            FUN_0037ec08(n->a14, n->ac, 1, 0, 0);
            FUN_0037e750(n->a14, 1);
            Obj14* t = (Obj14*)((Nd4d6c*)n->a14)->a10;
            t->b214 &= ~1;
            n->a10->vt->f7c(n->a10, 2);
        }
    }
    for (Nd4d6c* c = n->a4; c != 0; c = c->a8) {
        FUN_003d4d6c(o, c);
    }
}
struct Obj30d0 {
    u8 pad00[0x24];
    u8* f24;
    u8 pad28[0x60];
    u8 b88[0x310];
    SceneNode* n398;
    SceneNode* n39c;
    u8 b3a0[0x40];
};
struct Root30d0 {
    u8 pad00[8];
    SceneNode* f8;
};
struct Pair30d0 {
    int k;
    int pad;
    void* f8;
};
struct Mgr30d0 {
    u8 pad00[0x454];
    int f454;
};
extern "C" Root30d0* FUN_003f2f10(Obj30d0* o, u32 h);
extern "C" SceneNode* FUN_0013cc54(Root30d0* r, u32 h, int g);
extern "C" void FUN_003870dc(void* p, SceneNode* n, int z);
extern "C" void FUN_003f48a0(Obj30d0* o, void* p);
extern "C" void FUN_0013cc0c(SceneNode* n, u32 h, int a, int b, void* c);
extern "C" void FUN_00373194(void* p);
extern "C" Mgr30d0* FUN_0041ece8();
extern "C" Pair30d0* FUN_0058d38c(Mgr30d0* m, u32 i);
extern "C" void* FUN_003eca44(void* p);
extern "C" void FUN_00372f08(void* p, int a, u32 h, void* buf);
extern "C" void FUN_003f2a54(Obj30d0* o, u32 h, void* p, int a);
extern "C" void* DAT_006fe9b8;
extern "C" void* memset(void* p, int v, unsigned int n);
extern "C" int LoadWord_454(Mgr30d0*);

// --- 0x3D30D0: opens the first page of a screen: starts its two animations, sets the heading and shows the message that belongs to the current entry
extern "C" void FUN_003d30d0(Obj30d0* o) {
    Root30d0* r = FUN_003f2f10(o, 0x1ed91fca);
    o->n39c = FUN_0013cc54(r, 0xeef478a8, -1);
    o->n398 = FUN_0013cc54(r, 0xc3e1c76d, -1);
    FUN_003870dc(o->b88, o->n39c, 0);
    FUN_003f48a0(o, o->b88);
    SceneNode* n = FindSceneNode(r->f8, 0xf01d57fe);
    do { if (n != 0) {
            n = FindSceneNode(n, 0x91862ab7);
            if (n != 0) FUN_0013cc0c(n, 0x25547c4d, 1, 0, DAT_006fe9b8);
        } } while (0);
    FUN_00373194(o->b3a0);
    o->b3a0[0] = 0x11;
    void* key = *(void**)(o->f24 + 0x18);
    Mgr30d0* m = FUN_0041ece8();
    int buf[0x40];
    memset(buf, 0, 0x100);
    u32 n2 = LoadWord_454(m); for (u32 i = 0; i < n2; i++) { { {
                Pair30d0* p = FUN_0058d38c(m, i);
                if (p != 0 && (void*)p->k == key) {
                    swprintf((wchar_t*)(buf), 0x80, (const wchar_t*)(FUN_003eca44(p->f8)));
                    break;
                }
            } } }
    FUN_00372f08(o->b3a0, 0, 0x2821d955, buf);
    FUN_003f2a54(o, 0x3ff5896c, o->b3a0, 1);
    int off = 0x4814;
    ((u8*)o)[off] = 1;
}
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
};
struct I3 {
    int x, y, z;
    I3(int v) : x(v), y(v), z(v) {
    }
};
extern "C" int FUN_00500d54(u32, int, int, const V3*, const V3*, const V3*, int, int, int, int, int, int);
extern "C" const V3 DAT_00772420, DAT_0077242c;
extern "C" void FUN_0055c7f8(V3*, const V3*, const V3*, float, const char*);
extern "C" const char DAT_0055a5f8[];
extern "C" int DAT_006fed9c;
extern "C" void FUN_0055c888(V3*, float);
struct S5 {
    char p[0xc];
    u32 fl;
    char q[0x18];
    int x28;
};
extern "C" char DAT_0077271c[];
extern "C" S5* FUN_0055ece4(void*, int);
extern "C" void FUN_00560474(S5*, float);
extern "C" void FUN_005687a8(S5*, const V3*);
struct Un {
    char p[0xdc];
    int xdc;
    char q[0x3bc0 - 0xe0];
    signed char b;
};
struct Ow {
    char p[0x50c];
    Un* u;
};
struct T {
    char p[0x18];
    Ow* o;
    int x1c;
    V3 x20;
    char q[0x50 - 0x2c];
    u8 b50;
};
struct Cf {
    char p[0x58];
    float a, at, b, bt;
};
static inline bool Ok(S5* s) {
    return s != 0;
}
static inline void Rz(S5* s, float z) {
    FUN_005687a8(s, &V3(0, 0, z));
}

// --- 0x4B7378: tilts a slider to one side when its input passes 0.8: starts the move and shows the arrow effect turned to that side
extern "C" void FUN_004b7378(T* o, const float* f, int b, const Cf* c) { if (*f >= 0.8f) { if (o->b50 == 2) return; o->b50 = 2; } else if (*f <= -0.8f) { if (o->b50 == 1) return; o->b50 = 1; } else return;
    int v = !b ? *(const int*)&c->a : *(const int*)&c->b;
    float t = !b ? c->at : c->bt;
    o->x20.z = 0;
    o->x20.y = 0;
    o->x20.x = 0;
    FUN_0055c7f8(&o->x20, (const V3*)&I3(v), &V3(1.0f, 1.0f, 1.0f), t, DAT_0055a5f8);
    FUN_0055c888(&o->x20, (float)(u32)(60 / DAT_006fed9c));
    if (o->o->u->b) return; S5* s = FUN_0055ece4(DAT_0077271c, FUN_00500d54(0x9778fc76, 0, 0x500000, &DAT_00772420, &DAT_00772420, &DAT_0077242c, 1, 0, 1, 0, 0, -1)); if (!Ok(s)) return; s->x28 = o->o->u->xdc;
    s->fl &= ~0x800;
    FUN_00560474(s, 2.0f); if (o->b50 != 1) Rz(s, -1.57079637f); else Rz(s, 1.57079637f); }
extern u16 DAT_00762954[];

// --- 0x396E0C: writes a number with its sign ("+5", "-5") into a shared text buffer and returns the buffer
extern "C" u16* FUN_00396e0c(int unused, int n) {
    if (n > 0) swprintf((wchar_t*)(DAT_00762954), 0x40, (const wchar_t*)((const u16*)L"+%d"), n);
    else swprintf((wchar_t*)(DAT_00762954), 0x40, (const wchar_t*)((const u16*)L"-%d"), -n);
    return DAT_00762954;
}
