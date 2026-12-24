// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct O {
    char p[0x2704];
    int x2704, x2708, x270c, a[22];
};
struct G {
    char p[0x70];
    int x70, x74;
};
extern "C" G* FUN_00422ef0();
extern "C" int LoadWord_70(G*);
extern "C" int LoadWord_74(G*);
extern "C" void FUN_0040a168(O*, int, int);
extern "C" int FUN_00587720(O*, int);

// --- 0x413A40: reads two ids from the manager, passes them on, then converts 22 id members through a pointer table
extern "C" void FUN_00413a40(O* o) {
    G* g = FUN_00422ef0(); int b = LoadWord_74(g); FUN_0040a168(o, LoadWord_70(g), b);
    int* t[22] = { &o->a[0], &o->a[1], &o->a[2], &o->a[3], &o->a[4], &o->a[5], &o->a[6], &o->a[7], &o->a[8], &o->a[9], &o->a[10], &o->a[11], &o->a[12], &o->a[13], &o->a[14], &o->a[15], &o->a[16], &o->a[17], &o->a[18], &o->a[19], &o->a[20], &o->a[21] };
    for (u32 i = 0; i < 22; i++) *t[i] = FUN_00587720(o, *t[i]);
    o->x2704 = o->a[0];
}
typedef unsigned char u8;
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
struct V3 {
    float x, y, z;
};
struct Tr55F25C;
typedef void (Tr55F25C::*Fn)();
struct Tr55F25C { char p[0x18]; V3 pos; char q[0x54 - 0x24]; char m54[0x30]; char m84[0x30]; void* b4; void* b8; u8 pbc; u8 mode; u8 pbe[2]; Fn fn; char r[4]; u32 fl; void FUN();
    void Mode() { if (mode == 2) { mode = 3; fn = &Tr55F25C::FUN; b4 = m84; b8 = m84; } }
    void Set(float v) { float w = v; if (pos.x != w || pos.y != w || pos.z != w) { pos.x = v; pos.y = v; pos.z = v; __schedule_barrier(); fl |= 0x1c0; Mode(); } } };
class Base4E53A0 { public: Base4E53A0(int, int, int); virtual ~Base4E53A0(); char a[0x24]; Tr55F25C tr; char b[0x124 - 0xf8]; Nd nd; char c[0x158 - 0x12c]; u8 st; char d[0x258 - 0x159]; float r; int x25c; char e[0x278 - 0x260]; float x278; char f[0x292 - 0x27c]; u8 b292, b293, b294; char g[0x12ec - 0x298];
    void Mark() { if (!(st & 6)) { DAT_006fe81c->Add(&nd); st |= 4; } } void SetP(float v) { x278 = v; tr.Set(v); if (tr.fl & 0x1c0) Mark(); }
    void Rad(float v) { r = v; } void X5c(int v) { x25c = v; } void S2(u8 v) { b292 = v; } void S3(u8 v) { b293 = v; } void S4(u8 v) { b294 = v; } };
extern "C" void FUN_004e4d9c(void*);
struct Q2 {
    int a, b;
    void Clr() {
        a = 0;
        b = 0;
    }
};
class X4E2FAC : public Base4E53A0 {
public: int h;
    u8 k;
    Q2 q;
    X4E2FAC(int, int, int);
    virtual ~X4E2FAC();
};
X4E2FAC::X4E2FAC(int a, int b, int c) : Base4E53A0(a, 0, c) {
    const int& z = 0;
    {
        u32 at = 0x12ec;
        *(int*)(at + (u32)this) = 0;
    }
    q.Clr();
    FUN_004e4d9c(this);
    SetP(1.0f);
    r = 1.0f;
    X5c(1);
    S2(1);
    S4(0);
    S3(1);
    {
        u32 at = 0x12f0;
        *(u8*)(at + (u32)this) = 0;
    }
}
