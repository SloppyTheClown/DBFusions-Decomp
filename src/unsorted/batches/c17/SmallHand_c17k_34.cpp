// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct M {
    char p[0x6ac];
    u32 a : 2, x4 : 1, b : 8, f1 : 4, f2 : 4, c : 13;
};
struct O {
    char p[0x4488];
    int w;
};
extern "C" int FUN_005975c8(M*);
extern "C" bool FUN_005017dc(int);
extern "C" void FUN_00501c44(M*);
extern "C" int FUN_005975b8(M*);
extern "C" bool FUN_005018a0(int);
extern M* DAT_006fd854;

// --- 0x4FE240: reacts to a changed state id
extern "C" bool FUN_004fe240(O* o_) {
    O* o = o_; M* m = DAT_006fd854;
    int c = FUN_005975c8(m);
    bool r = false;
    int w = o->w; if (w != c) { switch (w) { case 6: case 0x10: if (!FUN_005017dc(c)) FUN_00501c44(m); r = true; break; case 2: case 0xc: if (m->f2) { m->f2 = 0;
                m->f1 = 0; } if (m->x4) { if (FUN_005975b8(m) != 1) r = true; if (FUN_005018a0(c)) r = true; if (w == 2 && c == 0xc) r = true; } else r = true; break; default: r = true; break; } } return r; }
struct T {
    u32 a;
    u32 v[3];
    u32 mx;
    void Add(int i, u32 n) {
        v[i] += n;
        if (v[i] > mx) v[i] = mx;
    }
};
struct S {
    int a;
    T* t;
};
extern "C" int FUN_00170488(int);
extern "C" int FUN_004ca5f0(int);
extern "C" int FUN_004ca618(int);
extern S DAT_006fbf84;
inline void P(int k) {
    if (k) {
        int i = FUN_00170488(k);
        DAT_006fbf84.t->Add(i, FUN_004ca5f0(1));
    }
}
inline void Q(int k) {
    if (DAT_006fbf84.t && k) {
        int i = FUN_00170488(k);
        DAT_006fbf84.t->Add(i, FUN_004ca618(1));
    }
}

// --- 0x4B1DC0: adds one use of each of two keys to a table of clamped counters
extern "C" void FUN_004b1dc0(int a, int b) {
    if (DAT_006fbf84.t) {
        P(a);
        Q(b);
    }
}
