// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct O;
struct P2;
struct OB {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void f36();
    virtual void f37();
    virtual void f38();
    virtual void f39();
    virtual void f40();
    virtual void f41();
    virtual u32 a8(int);
    virtual int ac(u32);
};
struct O : OB {
    char p[0x3f0];
    u32 w;
    char q[0xc];
    u32 cw, ch;
    char r[0xa8];
    u32 cx, cy;
    int Ac(u32 x, u32 y) {
        return ac(x + y * w);
    }
    int Ac(const struct P2& c);
};
struct G {
    char p[0x64];
    int x64;
    char q[0x142];
    u8 x1aa;
    char r[5];
    int k1b0;
};
struct N {
    char p[0x1a9];
    u8 x1a9;
};
struct Gl {
    char p[0x30];
    G* g;
};
extern Gl DAT_006fe8e4;
extern "C" O* FUN_0053bbd4(G*);
extern "C" N* FUN_0054f25c(O*, int*, int);
static inline bool V2(O* o, u32 k) {
    u32 x = k % o->w, y = k / o->w;
    return o->cx <= x && x < o->cx + o->cw && y >= o->cy && o->cy + o->ch > y;
}
static inline void Cm(u32& x, const u32& lo, const u32& n) {
    if (x < lo) x = lo;
    else if (lo + n <= x) x = lo + n - 1;
}
struct P2 {
    u32 x, y;
};
inline int O::Ac(const P2& c) {
    return ac(c.x + c.y * w);
}

// --- 0x53D4B0: moves the cursor cell of a grid into the visible page (clamps column and row) and marks both cells for redraw (1aa/1a9 = 4)
extern "C" void FUN_0053d4b0(O* o) { G* g = DAT_006fe8e4.g; if (!g) return; if (FUN_0053bbd4(g) != o) return;
    u32 k = o->a8(g->x64);
    if (V2(o, k)) return; u32 x = k % o->w, y = k / o->w; Cm(x, o->cx, o->cw); Cm(y, o->cy, o->ch);
    u32 k2 = x + y * o->w; int id2 = o->ac(k2); N* n = FUN_0054f25c(o, &g->k1b0, id2); g->x1aa = 4; if (n) n->x1a9 = 4; }
