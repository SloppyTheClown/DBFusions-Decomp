// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Q {
    char p[0x40];
    u32 x40;
    int x44;
    char p1[0x24];
    u32 x6c;
};
struct T {
    char p[0x14];
    Q* x14;
    int Ck();
    Q* Gq() const {
        return x14;
    }
};
struct G {
    char p[0x12c8];
    u8 x12c8;
};
struct W1 {
    char p[0x33fcc];
    void* x;
};
struct W2 {
    char p[0x33f10];
    void* x;
};
struct Vt {
    virtual void f();
};
struct Vo : Vt {
    char p[0xc];
    int x10;
};
extern G* DAT_006fced8;
extern void* DAT_006fcdf4;
extern W1* DAT_006fde94;
extern W2* DAT_006fdcac;
extern Vo* DAT_006fd740;
extern "C" int FUN_00436688(T*);
extern "C" int FUN_00431420(T*, int);
extern "C" int FUN_00430028(T*, int, int, int, int, int);
extern "C" void FUN_0045c65c(G*, T*);
extern "C" int FUN_0046c9a4(void*, int);
extern "C" void FUN_00456bbc(G*, Q*);
extern "C" void FUN_00359fe0(void*, int, int);
extern "C" void FUN_003653f4(void*, int, int);
extern "C" void FUN_00458cac(G*, T*);
extern "C" void FUN_00456e18(G*, Q*, u32, int);
extern "C" void FUN_00431064(T*, int);
static inline bool Eq(int a, int b) {
    return a == b;
}
static inline bool Gb() {
    return *(bool*)&DAT_006fced8->x12c8;
}
inline int T::Ck() {
    return FUN_00436688(this);
}

// --- 0x433ED8: state enter: picks the special-id flag, notifies the managers and starts the next step
extern "C" int FUN_00433ed8(T* o, int a, int b) {
    T* s = o; int ret = 0; int t = FUN_00436688(s); int r = 0; if (t && !Gb()) return r;
    if (FUN_00431420(o, 0)) { r = FUN_00430028(o, a, b, 0, r, r); if (r) {
            int f = 0; { const Q* w = o->Gq(); u32 k = w->x40; if (k == 0xab4adae8 || k == 0x3daa2ea5) f = 1; }
            FUN_0045c65c(DAT_006fced8, o); if (!Eq(o->x14->x44, FUN_0046c9a4(DAT_006fcdf4, -1))) { FUN_00456bbc(DAT_006fced8, o->x14); void* p;
                if (DAT_006fde94 && (p = DAT_006fde94->x)) FUN_00359fe0(p, 1, f); else if (DAT_006fdcac && (p = DAT_006fdcac->x)) FUN_003653f4(p, 1, f); }
            FUN_00458cac(DAT_006fced8, o); Q* q = o->x14; u32 h = q->x6c; if (h != 0 && h != 0xf4dbdf21) FUN_00456e18(DAT_006fced8, q, h, 0);
            FUN_00431064(o, r); Vo* v = DAT_006fd740; if (v && v->x10 != -1) v->f(); } }
    return ret;
}
