// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned short u16;
struct F {
    u32 a : 1, b : 1, c : 1;
    bool A() const {
        return b;
    }
    bool B() const {
        return c;
    }
};
struct R {
    char p[0x24];
    F* f;
};
struct U {
    char p[0x13c];
    R* r;
    u16 on;
    bool Ok() const {
        return on || r->f->B() || r->f->A();
    }
};
struct E {
    int t;
    U* u;
};
struct O {
    char p[0x60];
    E e[4];
};
extern void* DAT_006fbeec;
extern "C" bool FUN_0048a6a8(void*, U*);
extern "C" void FUN_00475eb4(U*);
extern "C" void FUN_004f2b04(U*, int);

// --- 0x4C5124: releases the unit in slot i when it is free or flagged: tells 475eb4 / 4f2b04 if the owner accepts it, then clears the slot
extern "C" void FUN_004c5124(O* o, int i) {
    if (!o->e[i].u) {
        o->e[i].t = 0;
        return;
    }
    if (!o->e[i].u->Ok()) return;
    if (FUN_0048a6a8(DAT_006fbeec, o->e[i].u)) {
        FUN_00475eb4(o->e[i].u);
        FUN_004f2b04(o->e[i].u, 1);
    }
    o->e[i].t = 0;
    o->e[i].u = 0;
}
