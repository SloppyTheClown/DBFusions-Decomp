// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Link373194 {
    Link373194() { Reset(); }
    virtual ~Link373194();
    u8 active; int b, c; int id;
    void Reset() { active = 0; c = 0; b = 0; id = -1; }
};
struct H {
    char p[0x18];
    u32 n;
    int e[12];
    char q[2];
    u8 k[16];
    int E(u32 i) const {
        return e[i];
    }
    int K(u32 i) const {
        return k[i];
    }
};
struct Cur {
    u8 a4;
    int a8;
    u8 ac;
    void Clr() {
        a8 = 0;
        a4 = 0;
        ac = 0;
    }
    void SetA(int v) {
        a8 = v;
    }
    void SetC(int v) {
        ac = v;
    }
};
struct O {
    int z[6];
    int x18;
    int a[2];
    H* h;
    char p[0x60];
    u8 x88;
    u32 i;
    Link373194 l;
    Cur c;
    H* Gh() {
        return h;
    }
};
extern "C" void FUN_003f2a54(O*, u32, void*, bool);
extern "C" int FUN_00158e28(int, u32);
extern "C" int FUN_0039bedc(int, void*);
inline void Next(O* o) {
    if (o->h->n <= o->i) {
        o->x88 = 1;
        return;
    }
    o->c.Clr();
    o->c.SetA(o->h->E(o->i));
    o->c.SetC(o->h->K(o->i));
    o->l.Reset();
    FUN_003f2a54(o, 0x1ccdf7f5, &o->l, 1);
    o->i++;
}

// --- 0x3B6404: starts the quiz-style picture sequence: first entry's sound event, then tells the found child node
extern "C" void FUN_003b6404(O* o) {
    o->i = 0;
    Next(o);
    int r = FUN_00158e28(o->x18, 0x18cbf136);
    if (r) FUN_0039bedc(r, o);
}
