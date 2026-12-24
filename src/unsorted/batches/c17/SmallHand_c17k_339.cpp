// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
};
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
struct Wl { char p[0x28]; Nd* f; Nd* l;
    void Add(Nd* n) { if (f == 0) { f = n; l = n; n->Sa(0); n->Sb(0); } else { l->Sb(n); n->Sa(l); n->Sb(0); l = n; } } };
struct P2 {
    float a, b;
    void Cp(const P2& o) {
        Set(o.a, o.b);
    }
    void Set(float x, float y) {
        a = x;
        b = y;
    }
    void C2(P2 o) {
        a = o.a;
        b = o.b;
    }
};
extern Wl* DAT_006fe81c;
extern void* DAT_006fcea0;
extern void* DAT_006fced8;
extern void* DAT_006fd720;
struct Md {
    char p[0x2c];
    int* x2c;
    char q[0x2c];
    void (*cb)(Md*, int, int, int);
    void G4(const int& a, int b) {
        if (cb) cb(this, a, *x2c, b);
    }
    void G3(int a, int b) {
        int z = a;
        if (cb) cb(this, z, *x2c, b);
    }
    int Id() const {
        return *x2c;
    }
    void G2(const int& a, bool b) {
        if (cb) cb(this, a, Id(), b);
    }
    void Go(int a, int b) {
        if (cb) cb(this, a, *x2c, b);
    }
};
struct M;
extern "C" const P2 DAT_005e1918;
struct M { void Pa(void* a, void* b) { xb4 = a; xb8 = b; } char p[0x18]; V3 pos; char q[0x54 - 0x24]; char x54[0x30]; char x84[0x30]; void* xb4; void* xb8; char q2; u8 xbd; char q3[2]; P2 f2; char q4[4]; u32 fl; void Upd();
    void Up() { if (xbd == 3) { xbd = 2; __schedule_barrier(); float u = DAT_005e1918.a, w = DAT_005e1918.b; f2.a = u; f2.b = w; xb4 = x54; xb8 = x84; } }
    void Sv(const V3& v) { if (pos.x != v.x || pos.y != v.y || pos.z != v.z) { pos.x = v.x; pos.y = v.y; pos.z = v.z; fl |= 0x1c0; Up(); } } };
extern "C" void FUN_00472d74(void*, void*, void*, float);
struct O { void At3(void* a, void* b) { FUN_00472d74(this, a, b, 1.0f); } void At2(float f, void* a, void* b) { FUN_00472d74(this, a, b, f); } void Att(void* a, void* b, float f) { FUN_00472d74(this, a, b, f); } void Att(void* a, void* b) { FUN_00472d74(this, a, b, 1.0f); } char p[0x28]; M m; char r[0x124 - 0xf8]; Nd n; char r2[0x13c - 0x12c]; Md* x13c; char s[0x158 - 0x140]; u8 st; char t[0x188 - 0x159]; u32 x188;
    void Mark() { if (!(st & 6)) { Wl* l = DAT_006fe81c; l->Add(&n); st |= 4; }  }
    void SetP(const V3& v) { m.Sv(v); if (m.fl & 0x1c0) Mark(); } };
struct Ow {
    char p[0x50];
    O* x50;
};
extern "C" char* FUN_0041a3c0(void*, int);
extern "C" void FUN_0041ddfc(void*);
extern "C" void FUN_00453bec(void*);
extern "C" void FUN_0042ad98(void*, void*, int);
extern "C" void FUN_004f28cc(void*);
extern "C" int FUN_0042ea74(void*);
extern "C" void* FUN_005969cc(int, const char*);
extern "C" void FUN_00515904(void*, float, float, float);
extern "C" void FUN_005157bc(void*, void*);
extern "C" void FUN_00413928(void*);
extern "C" void FUN_0010c858();
extern "C" void FUN_00451ad8(void*, u32, u32);
extern "C" void FUN_00453e38(void*, int, void*);
static inline void St() {
    FUN_0010c858();
}

// --- 0x431F80: attaches the held model to the player's right hand palm (position, scale 0.35), then resets five pads and tells the scene
extern "C" void FUN_00431f80(Ow* o, int k) {
    char* p = FUN_0041a3c0(DAT_006fcea0, -1);
    if (p) {
        const int& z0 = 0;
        FUN_0041ddfc(p + 0x2a5c); FUN_00453bec(DAT_006fced8); void* c = p + 0x2c80; FUN_0042ad98(c, p, 1);
        if (k == 1) {
            if (o->x50) {
                Md* m = o->x50->x13c; int z = 0; if (m->cb) m->cb(m, z, *m->x2c, 1);
                FUN_004f28cc(o->x50);
                int g = FUN_0042ea74(p); void* h = FUN_005969cc(g, "R_Hand_Palm"); O* const& q = o->x50; FUN_00472d74(q, p, h, 1.0f);
                FUN_00515904(o->x50, 0.64402652f, -0.978012681f, 2.10156846f);
                float s = 0.35f; V3 v(-0.138f, -0.057f, 0.032f); FUN_005157bc(o->x50, &v); O* t = o->x50; t->SetP(V3(s, s, s));
            }
            FUN_00413928(p);
            for (int i = 0; i < 5; i++) St();
            if (DAT_006fd720 && o->x50) { u32 id = o->x50->x188; if (id >= 7) id -= 7; FUN_00451ad8(DAT_006fd720, id, 1); }
        }
    }
    FUN_00453e38(DAT_006fced8, k, o);
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern "C" void FUN_003f2a54(void* o, u32 id, void* arg, bool c);
extern "C" void FUN_00372f08(void* b, int i, u32 id, ...);
extern "C" void _ZN9Obj3731945ResetEv(void* b);
extern "C" char* DAT_006fdc08;
struct L {
    int v;
    u8 k;
    int a, b, c;
    void S(u8 q, int x, int y, int w) {
        k = q;
        a = x;
        b = y;
        c = w;
    }
};
struct Ev {
    u8 kind;
    void K(u8 n) {
        kind = n;
    }
    char p[0x43e3];
    int one;
    char p2[8];
    L x, y;
    char pad[0x40];
};
struct G {
    char p[0xac];
    Ev e;
};
static inline Ev* Evt() {
    return &(*(G**)&DAT_006fdc08)->e;
}
#define RST(e) _ZN9Obj3731945ResetEv(e)
#define CLR(e) { u8 q = 0; int b = 0; int a = 0; (e)->x.S(q, a, b, -1); (e)->y.S(q, a, b, -1); }
struct Slot {
    char p[0x430];
    u32 id[3];
};
static inline void S_(Ev* t, int i, int k, u32 v) {
    ((Slot*)t)[i].id[k] = v;
}
static inline void Clr_(Ev* e) {
    CLR(e)
    }
extern "C" void FUN_003bc7ac(void*, int);
extern "C" void FUN_003be614(void*, int, int);
extern "C" void FUN_003bc4f8(void*, int, int);
extern "C" void FUN_003beea4(void*);
extern "C" char* FUN_003f2f10(void*, u32);
extern "C" char* FUN_0013cc5c(char*, u32, int);
extern "C" int DAT_0075090c[];
struct Gs {
    int p[0xfc];
    int sel[3];
};
static inline void Sel_(Gs* g, int i, int v) {
    g->sel[i] = v;
}
static inline void Pt_(char* o, int i, int v) {
    AT(int, o + i * 4, 0xd80) = v;
}
#define PK(i0) { int i = i0; Sel_(g, i, v); FUN_003be614(s, v, i + 1); Pt_(o, i, v); FUN_003bc4f8(o, i, v); }
static inline void Or_(char* p) {
    AT(u8, p, 0x214) |= 1;
}
static inline void St_(char* o, u8 s) {
    AT(u8, o, 0xd7c) = s;
}
static inline void OpenA_(char* o) { int v = 0;
    Ev* e = Evt();
    RST(e);
    e->K(0x11);
    FUN_00372f08(e, 0, 0x9608edfb);
    S_(e, 0, IdR(2), 0x438c6694);
    Clr_(e);
    FUN_003f2a54(o, 0x3ff5896c, e, true); }
static inline void Part0_3bc99c(char* const& o) {
    OpenA_(o);
}

// --- 0x3BC99C
extern "C" void FUN_003bc99c(char* o, u32 v) {
    Gs* const& g = (Gs*)DAT_0075090c;
    char* s = o + 0x5cc;
    switch (AT(u8, o, 0xd7c)) { case 4: { FUN_003bc7ac(o, 1);
            PK(0);
            St_(o, 5); }
        break; case 5: { FUN_003bc7ac(o, 2);
            PK(1);
            St_(o, 6); }
        break; case 6: { PK(2);
            char* p = AT(char*, FUN_003f2f10(o, 0x2dd73911), 8);
            p = FUN_0013cc5c(p, 0x60079437, AT(int, p, 0x64));
            p = FUN_0013cc5c(p, 0x16dd9ce5, AT(int, p, 0x64));
            Or_(p);
            St_(o, 7); }
        break; case 7: {
            Part0_3bc99c(o);
            St_(o, 3); }
    }
    FUN_003beea4(o);
}
