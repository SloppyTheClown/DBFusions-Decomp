// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <stddef.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
struct E {
    E* a;
    E* b;
    void A(E* v) {
        a = v;
    }
    void B(E* v) {
        b = v;
    }
    s8 x8;
    u8 p[0x2f0 - 9];
    u8 x2f0;
    u8 q[0xf];
    bool Us() const {
        return x8 != 0;
    }
    void Of2(bool v) {
        x8 = v;
    }
    void Of3(int v) {
        x8 = (s8)v;
    }
    void Of4() {
        x8 = 0;
    }
    void Off(u8 v) {
        x8 = v;
    }
};
struct Sl {
    u32 id;
    E* e;
};
struct Tb { Sl* a; int n; u32 nx;
    static u32 Nx(u32 v) { return v >= 0x7fffffff ? 1 : v + 1; }
    static u32 Ny(u32 v) { if (v < 0x7fffffff) return v + 1; return 1; } void Nz() { u32 v = nx; if (v < 0x7fffffff) v++; else v = 1; nx = v; }
    u32 Add(E* e) { int i = 0; u32 r = 0; for (; i < n; i++) { u32 k = nx & (n - 1); if (a[k].id == 0) { a[k].id = nx; a[k].e = e; if (nx < 0x7fffffff) nx++; else nx = 1; { r = a[k].id; break;} } nx = Ny(nx); } return r; }
    E* Get(u32 id) const { if (id == 0 || id == (u32)-1) return 0; u32 k = id & (n - 1); if (a[k].id != id) return 0; return a[k].e; }
};
struct Ls { E* h; E* t;
    void E0(E* e) { h = e; t = e; e->A(0); e->B(0); } void Pb1(E* e) { t->b = e; e->a = t; e->B(0); t = e; } void Pf1(E* e) { h->a = e; e->b = h; e->A(0); h = e; }
    void Pb(E* e) { if (!h) { E0(e); return; } Pb1(e); }
    void Pf(E* e) { if (!h) { E0(e); return; } Pf1(e); }
};
struct O {
    u8 p[0x3fa4];
    Tb tb;
    u8 q[4];
    E en[0x10];
    Ls ls;
    bool Bz(u32 id) const {
        E* p = tb.Get(id);
        return p && p->x2f0 != 0xc;
    }
    E* F2() {
        E* e = 0;
        for (u32 i = 0; i < 0x10; i++) if (Us(i)) {
            e = &en[i];
            break;
        }
        return e;
    }
    E* Fr() {
        for (u32 i = 0; i < 0x10; i++) if (Us(i)) return &en[i];
        return 0;
    }
    bool Us(u32 i) const {
        return en[i].x8 != 0;
    }
};
extern "C" void FUN_0042e4a4(E*, int, int);
extern "C" void FUN_0041f524(O*, int);
extern "C" void FUN_0013e9a0(int);

// --- 0x4218E4: take a free entry, give it a handle, link it into the list (front: wait until state 12)
extern "C" u32 FUN_004218e4(O* o, int p1, int p2, int back) {
    E* e = 0; for (u32 i = 0; i < 0x10; i++) if (o->en[i].Us()) { e = &o->en[i]; break; } if (!e) return 0;
    FUN_0042e4a4(e, p1, p2); e->Of2(false);
    Tb* t = &o->tb; u32 id = t->Add(e);
    Ls& l = o->ls; if (back) { if (l.h) { l.Pb1(e); r: return id; } goto z; } if (!l.h) goto y; l.Pf1(e); w: for (;;) { E* p = o->tb.Get(id); if (!p || p->x2f0 == 0xc) goto r; FUN_0041f524(o, 0); FUN_0013e9a0(1); } y: l.E0(e); goto w; z: l.E0(e); goto r;
}
inline void* operator new(size_t, void* p) throw() {
    return p;
}
struct Owner3F4B94;
class Base5169C0 {
public:
    Base5169C0(int id_10, const char* name, int arg_0c);
    virtual ~Base5169C0();
    int unknown_04, unknown_08, arg_0c, id_10, one_14; Owner3F4B94* owner_18; unsigned char flag_1c, flag_1d;
};
struct Heap;
void* operator new(size_t, Heap*);
extern Heap* DAT_006fecdc;
extern u8* DAT_006fcdf4;
extern "C" void FUN_0046cdc0(void*, int);
class Mid449164 : public Base5169C0 {
public: Mid449164(int id, const char* n) : Base5169C0(id, n, 0) {
    }
    virtual ~Mid449164() {
    }
};
struct Item {
    u8 b0;
    char p[0xb];
    int xc, x10, x14, x18;
    char q[0x70 - 0x1c];
    int x70;
    char r[0x10];
};
class Radar449164 : public Mid449164 {
public: Radar449164(Heap* h);
    virtual ~Radar449164();
    Heap* h20;
    int x24;
    int x28;
    int x2c;
    int x30;
    int x34;
    int x38;
    int x3c;
    int x40;
    Item* p44[48];
    int a104[12];
    int i134[48];
    int x1f4;
    u8 b1f8;
    u8 b1f9;
    u8 b1fa;
    u8 b1fb;
    u8 b1fc;
    u8 b1fd;
    char p1fe[2];
    int x200;
    int x204;
    int x208;
    int x20c;
    char p210[4];
    int x214;
    float f218;
    float f21c;
    int x220;
    int x224;
    int x228;
    u8 b22c;
    u8 b22d;
    char p22e[2];
    int x230;
    int x234;
    float f238;
    float f23c;
    float f240;
    float f244;
    int x248;
    int x24c;
    int x250;
    int a254[48];
    int x314;
    int x318;
    int x31c;
    int x320;
    int x324;
    int x328;
    u8 b32c;
    char p32d[3];
    int x330;
    u8 b334;
    char p335[3];
    int x338;
    int x33c;
    int x340;
    int x344;
    int x348;
    int x34c;
    int x350;
};
Radar449164::Radar449164(Heap* h) : Mid449164(2, "FieldCharaRadar") {
    h20 = h; b1f8 = 0; b1f9 = 0; b1fa = 1; b1fb = 0; b1fc = 0; b1fd = 0; x1f4 = 0; x200 = 0; x204 = 0; x208 = 0; x24 = 0; x28 = 0; x2c = 0; x30 = 0; x34 = 0; x38 = 0; x3c = 0; x40 = 0; x20c = 0; x214 = 0; f218 = 0.0f; f21c = 0.0f; x220 = 0; x224 = 0; x228 = -1; b22c = 0; b22d = 0; x230 = 0; f238 = 0.0f; f23c = 0.0f; f240 = 0.0f; f244 = 0.0f; x248 = 0; x24c = 0; x234 = 0; x250 = 0; x314 = 0; x318 = 0; x31c = 0; x320 = 0; x324 = 0; x328 = -1; b32c = 0; x330 = 0; b334 = 0; x338 = 0; x33c = 0; x34c = 0; x350 = 0;
    if (!h20) h20 = DAT_006fecdc;
    memset(p44, 0, sizeof(p44));
    for (int i = 0; i < 12; i++) a104[i] = 0;
    memset(a254, 0, sizeof(a254));
    for (u32 j = 0; j < 48; j++) { p44[j] = new (h20) Item; p44[j]->x10 = 0; p44[j]->b0 = 0; p44[j]->x14 = 0; p44[j]->x18 = 0; p44[j]->xc = 0; p44[j]->x70 = 0; i134[j] = -1; }
    x340 = 48; x344 = 48; x348 = 48;
    FUN_0046cdc0(DAT_006fcdf4, *(s8*)(DAT_006fcdf4 + 0xd33c));
    if (*(int*)(DAT_006fcdf4 + 0xc708)) b32c = 1;
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct M12 {
    float m[12];
};
extern int DAT_006fbd64;
extern char* DAT_006fbeec;
extern "C" void FUN_004ca65c(void*);
extern "C" void FUN_00491330(int);
extern "C" int FUN_0049b504(char*);
extern "C" char* FUN_0049b3cc(char*, int);
extern "C" void FUN_0042dcd0(M12*, void*, void*);
extern "C" void* FUN_0058a2d4(void*);
extern "C" float FUN_00587638(void*, int, int);
extern "C" void FUN_004af7b8(void*, int, float);
extern "C" void FUN_00479a20();
extern "C" int FUN_0047a90c();
extern "C" void FUN_004af644(float);
extern "C" void FUN_004ae46c();
extern "C" void FUN_004850a4(char*, int);
extern "C" float Nop_Call(void*, float);
struct Q3 {
    float x, y, z;
    Q3(float a, float b, float c) : x(a), y(b), z(c) {
    }
};
struct Q4 {
    float x, y, z, w;
    Q4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {
    }
};
struct Q2 {
    float x, y;
    Q2(float a, float b) : x(a), y(b) {
    }
};
struct E8 {
    Q4 q;
    Q3 a;
    Q2 b;
    Q3 c;
    E8() : q(1.0f, 0.0f, 0.0f, 0.0f), a(0.0f, 1.0f, 0.0f), b(0.0f, 0.0f), c(0.0f, 1.0f, 0.0f) {
    }
};
extern "C" void FUN_004ec0b8(void*, const E8*);
struct Sb {
    char p[0x50];
    float v;
};
static inline float Gt(Sb* volatile s) {
    return s->v;
}

// --- 0x4CB30C: battle start: camera length of every unit, resets the camera values (needs nothing new; Nop_Call taken as float(void*, float), pointer parameter of the getter keeps the +0xc4)
extern "C" void FUN_004cb30c(void* o) {
    FUN_004ca65c(o); FUN_00491330(DAT_006fbd64);
    for (int i = 0; i < FUN_0049b504(DAT_006fbeec); i++) {
        char* u = FUN_0049b3cc(DAT_006fbeec, i);
        float k = Nop_Call(u, Gt((Sb*)(DAT_006fbeec + 0x10c4)));
        M12 m; FUN_0042dcd0(&m, u, 0);
        FUN_004af7b8(u, 1, k + k * FUN_00587638(FUN_0058a2d4(u), 0xd, 0));
    }
    FUN_00479a20();
    if (FUN_0047a90c()) FUN_004af644(20.0f); else FUN_004ae46c();
    E8 e; FUN_004ec0b8(AT(void*, DAT_006fbeec, 0x24), &e);
    FUN_004850a4(DAT_006fbeec, 2);
}
