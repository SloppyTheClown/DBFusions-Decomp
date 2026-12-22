// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct U {
    char p[0x3c30];
    int x3c30;
    int x3c34;
    int x3c38;
};
struct Row {
    int id, b;
};
struct O {
    char p[0x28];
    int x28;
    int l[10];
    int n;
};
struct Fe {
    char p[0x2c];
    int x2c;
};
struct G {
    char p[0x7efc];
    int x7efc;
    char q[0x7f0c - 0x7f00];
    Fe fe;
    char r[0x7f90 - 0x7f3c];
    u8 x7f90;
    Fe* F() {
        return &fe;
    }
};
extern "C" bool FUN_00486624(G*, u8*, int);
extern "C" void FUN_004850a4(G*, int);
extern "C" Row* FUN_004ac9d8(int*);
extern "C" U* FUN_0011eb10(int);
extern "C" void FUN_004adf20(U*);
extern "C" void FUN_004acbe0(U*, int);
extern "C" U** FUN_0049b520(G*, int*);
extern "C" int FUN_001121f0(U*);
extern "C" bool FUN_004c3fe0(Fe*, U*, u32*);
extern "C" void FUN_00476188(U*, int);
extern "C" int LoadWord_2c(Fe*);
extern G* DAT_006fbeec;

// --- 0x4D1E34: battle state task start: clears its unit list, checks the forced state, resets the first unit and stops the others, then sets state 3
extern "C" void FUN_004d1e34(O* o) {
    o->x28 = 0;
    o->l[0] = 0;
    o->l[1] = 0;
    o->l[2] = 0;
    o->l[3] = 0;
    o->l[4] = 0;
    o->l[5] = 0;
    o->l[6] = 0;
    o->l[7] = 0;
    o->l[8] = 0;
    o->l[9] = 0;
    o->n = 0;
    u8 b;
    if (FUN_00486624(DAT_006fbeec, &b, 0)) {
        G* g = DAT_006fbeec;
        g->x7f90 = b;
        FUN_004850a4(g, 0x14);
    }
    else {
        int n = 0;
        Row* r = FUN_004ac9d8(&n);
        if (n > 0) {
            U* u = FUN_0011eb10(r->id);
            int k = u->x3c30;
            if (k > 0) u->x3c30 = 0;
            if (k > 0 || u->x3c38 > 0) {
                FUN_004adf20(u);
                FUN_004acbe0(u, 2);
            }
        }
        if (LoadWord_2c(DAT_006fbeec->F())) {
            int m;
            U** l = FUN_0049b520(DAT_006fbeec, &m);
            for (int i = 0; i < m; i++) {
                if (!l[i]) continue;
                if (!FUN_001121f0(l[i])) continue;
                if (!FUN_004c3fe0(DAT_006fbeec->F(), l[i], 0)) continue;
                FUN_00476188(l[i], 0xe);
            }
        }
        FUN_004850a4(DAT_006fbeec, 3);
    }
    DAT_006fbeec->x7efc = 0;
}
