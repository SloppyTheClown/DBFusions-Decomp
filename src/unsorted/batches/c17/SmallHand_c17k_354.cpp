// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
template <class T> static inline T Id(T x) {
    return x;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
extern "C" int FUN_00303144(const char*, const char*);
struct Ev {
    char p[0x64];
    int key;
    char q[0x1b0 - 0x68];
    char name[1];
    bool Is(const char* s) const {
        return FUN_00303144(name, s) == 0;
    }
};
struct Obj373194 {
    s8 kind;
    char p[0x4500];
    void Reset();
};
struct Msg {
    u8 a, b;
    int c, d;
};
struct G {
    char p[0x27c0];
    u8 x27c0;
    int x27c8;
    char q[4];
    int x27d0;
};
struct Fp {
    void* f;
    int a;
    void Set(void* g, int b) {
        f = g;
        a = b;
    }
};
static inline void SetF(Fp* p, void* f, const int& a) { p->a = a;
    p->f = f; }
struct O {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void va();
    virtual void vb();
    virtual void vc();
    virtual void vd();
    virtual void ve();
    virtual void vf();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual int Ok();
    char p[0x1c];
    int x20;
    char q[0x64];
    int x88[5];
    Obj373194 e;
};
extern G* DAT_006fd7e8;
extern "C" void FUN_00502a80(G*, int);
extern "C" void FUN_00555464(G*, Msg*);
extern "C" int FUN_003f2bd4(O*);
extern "C" void FUN_003e9c74(int, int, int);
extern "C" void FUN_0050318c(G*);
extern "C" void FUN_003730f8(Obj373194*, int, u32);
extern "C" void FUN_0039d898();
extern "C" void FUN_003f2a54(O*, u32, void*, int);
extern "C" void FUN_0011db60(void*, int, int, int);
template <class T> static inline T Gt(G*& g, const int& off) { int rv = *(T*)(off + (int)g);
    return rv; }

// --- 0x39D8FC
extern "C" int FUN_0039d8fc(O* o, Ev* ev, int kind) { char* b = (char*)o + IdR(0x4000);
    const int one = 1;
    const int zero = 0; switch (kind) {
    case 0: if (ev->Is("short_a")) { G* g = DAT_006fd7e8;
            FUN_00502a80(g, 0); if (!o->Ok()) break; if (!Gt<u8>(g, 0x27c0)) { Msg m;
                m.a = one;
                m.b = one;
                m.c = zero;
                m.d = Gt<int>(g, 0x27c8);
                FUN_00555464(g, &m);
                FUN_00502a80(g, 1); } int x = o->x20;
            int k = FUN_003f2bd4(o);
            FUN_003e9c74(Gt<int>(g, 0x27d0), k, x);
            __nop();
            __nop(); }
        else if (ev->Is("back")) { FUN_0050318c(DAT_006fd7e8);
            AT(u8, b, 0xc14) |= 8;
            o->e.Reset();
            FUN_003730f8(&o->e, 0x13, 0x12b60f2e);
            SetF(&AT(Fp, o, 0x4470), IdR((void*)FUN_0039d898), 0);
            AT(u32, o, 0x4cc) = 0x3b37642f;
            AT(u8, b, 0x4f8) = one;
            FUN_003f2a54(o, 0x3ff5896c, &o->e, 1);
            __nop();
            __nop(); } break;
    case 1: if (Id(ev->Is("short_a"))) { FUN_0011db60(o->x88, 0, 0, 0);
            AT(u8, b, 0xc14) |= 4; } break; } return 1; }
