// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include "unsorted/SceneNodeCalls.h"
#include <string.h>
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned short u16;
typedef unsigned int u32;
struct Obc60 {
    char p0[0x24];
    int* f24;
    char p28[0x44e8 - 0x28];
    int f44e8;
    int a44ec;
    int b44f0;
    int c44f4;
    int d44f8;
    u16 e44fc;
    char p44fe[2];
    char sub4500[0x10];
    char sub4510[4];
};
struct Sbc60 {
    int a;
    int b;
    int c;
    int d;
    u16 e;
};
extern "C" int FUN_003f2f10(Obc60* o, u32 hash);
extern "C" int FUN_003f2bd4(Obc60* o);
extern "C" void FUN_00388ee4(void* p, int a, int b);
extern "C" void FUN_003f48a0(Obc60* o, void* p);
extern "C" void FUN_003ed1d8(int a, int* out, int b, int c);
extern "C" Sbc60* FUN_00587be4(int a);
struct Sx {
    int a, b, c, d;
    u16 e;
};
struct Qz {
    char q[0xec];
    Sx s;
};

// --- 0x3DBC60: result fields copied through a pointer to the sub-object base + 0x4400 (Qz* q = o + 0x4400; q->s.a = s->a ...)
extern "C" void FUN_003dbc60(Obc60* o) {
    o->f44e8 = *o->f24;
    int a = FUN_003f2f10(o, 0x1ed91fca);
    FUN_00388ee4(o->sub4500, a, FUN_003f2bd4(o));
    FUN_003f48a0(o, o->sub4510);
    int t;
    FUN_003ed1d8(o->f44e8, &t, 0, 0);
    Sbc60* s = FUN_00587be4(t);
    Qz* q = (Qz*)((char*)o + 0x4400);
    q->s.a = s->a;
    q->s.b = s->b;
    q->s.c = s->c;
    q->s.d = s->d;
    q->s.e = s->e;
}
typedef unsigned char u8;
struct Owner3F4B94;
class Base5169C0 {
public:
    Base5169C0(int id_10, const char* name, int arg_0c);
    virtual ~Base5169C0();
    int unknown_04, unknown_08, arg_0c, id_10, one_14; Owner3F4B94* owner_18; unsigned char flag_1c, flag_1d;
};
class Mid3F4B94 : public Base5169C0 {
public:
    Mid3F4B94(int a, const char* name, int c);
    virtual ~Mid3F4B94();
    unsigned char flag_1e; int arg_20, zero_24;
};
class Derived3F4B94 : public Mid3F4B94 {
public:
    Derived3F4B94(int arg_10, int arg_20, bool flags_bit5);
    virtual ~Derived3F4B94();
    int data_28[23]; unsigned int bits;
};
struct M379C54 {
    M379C54(int);
    int w[0x12e8/4];
};
struct E3D053C {
    E3D053C();
    int w[0x17];
};
struct F2 {
    float a, b;
    F2() {
    }
    void One() {
        a = 1.0f;
        b = 1.0f;
    }
};
struct Q6DB07C { int h; int x8; E3D053C e[9]; int g[3]; u8 z0; int x354, x358; float x35c, x360; F2 f[9]; int x3b0; u8 x3b4; int x3b8, x3bc, x3c0, x3c4, x3c8, x3cc, x3d0; virtual ~Q6DB07C();
    Q6DB07C(int a) : h(a), x8(0), z0(0), x354(0), x358(0), x35c(0), x360(0) {  memset(&e, 0, sizeof e + sizeof g); for (u32 i = 0; i != 9 && i < 9; i++) { f[i].a = 1.0f; f[i].b = 1.0f; }  x3b0 = 0; x3b4 = 0; x3b8 = 0; x3bc = 0; x3c0 = 0; x3c4 = 0; x3c8 = 0; x3cc = 0; x3d0 = 0; } };
struct Mb {
    int h;
    u8 b;
    Mb(int a) : h(a), b(0) {
    }
    virtual ~Mb();
};
struct M6D9860 : Mb {
    M6D9860(int a) : Mb(a) {
    }
    virtual ~M6D9860();
};
struct W2 {
    M6D9860 n;
    int x1380;
    Q6DB07C q;
    W2(int a) : n(a), x1380(0), q(a) {
    }
};
class Sub389708 : public Derived3F4B94 {
public: Sub389708(int a);
    virtual ~Sub389708();
    u8 x88;
    M379C54 m;
    W2 n;
};
Sub389708::Sub389708(int a) : Derived3F4B94(0xb2aed76a, a, false), x88(0), m(a), n(a) {
}
struct Kd {
    virtual void v0();
    virtual void v1();
};
struct O {
    int* vt;
    char p[0x50c - 4];
    u8 on;
    char q[3];
    Kd* k[8];
};
extern int DAT_006ddbac[];
extern "C" void FUN_00537f44(O*, Kd*);
extern "C" void FUN_00493270(void*);
extern "C" void __aeabi_vec_dtor(void*, void (*)(void*), u32, u32);
extern "C" char* Nop_Call(char*);
extern "C" O* FUN_00538538(char*);
static inline void Clr(O* o, u8 z) {
    if (o->on) {
        ((void (*)(O*))DAT_006ddbac[4])(o);
        for (int i = 0; i < 8; i++) {
            FUN_00537f44(o, o->k[i]);
            if (o->k[i]) o->k[i]->v1();
            o->k[i] = (Kd*)z;
        }
        o->on = z;
    }
}
static inline O* Tl(O* const& o) { __aeabi_vec_dtor((char*)o + 0x75c, FUN_00493270, 0x40, 10);
    char* t = Nop_Call((char*)o + 0x72c) - 0x30;
    __nop();
    t = Nop_Call(t) - 0x19c;
    __nop();
    t = Nop_Call(t) - 0x30;
    __nop(); return FUN_00538538(Nop_Call(t) - 0x530); }

// --- 0x4E19CC: destructor: clears its 8 children, then destroys the array and base parts
extern "C" O* FUN_004e19cc(O* o) {
    o->vt = DAT_006ddbac;
    Clr(o, 0);
    __memory_changed();
    return Tl(o);
}
