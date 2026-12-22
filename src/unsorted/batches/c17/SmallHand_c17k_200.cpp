// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
struct O {
    char p[0x28];
    int x28, x2c;
};
struct Sq {
    char p[10];
    short k;
};
struct G {
    char p[0x2d60];
    Sq s;
    Sq* S() {
        return &s;
    }
};
extern G* DAT_006fbeec;
extern int DAT_006fed9c;
extern void* DAT_006fe9b8;
extern char* DAT_006fdc24;
extern "C" int FUN_00488f24(G*, int);
extern "C" int FUN_004c5e84(int);
extern "C" int FUN_00476260(int);
extern "C" const void* FUN_00158ee0(void*, u32);
extern "C" void FUN_003b1dac(void*, const void*, int, int);
extern "C" void FUN_003b5af4(void*, int, const void*);
template <int a> static inline void Sh(u32 h) {
    const void* t = FUN_00158ee0(DAT_006fe9b8, h);
    char* w = DAT_006fdc24 + 0x8850;
    FUN_003b1dac(w, t, a, 0);
}
static inline void Tx(u32 h) {
    const void* t = FUN_00158ee0(DAT_006fe9b8, h);
    char* w = DAT_006fdc24 + 0x7ea8;
    FUN_003b5af4(w, 1, t);
}

// --- 0x4D63C8: end-of-battle message task: every 0x28 time units shows the win or lose text for the current battle result
extern "C" int FUN_004d63c8(O* o) {
    int a = FUN_00488f24(DAT_006fbeec, 0);
    int b = FUN_00488f24(DAT_006fbeec, 1);
    if (!FUN_004c5e84(a)) a = b;
    o->x2c += 0x3c / DAT_006fed9c;
    if (o->x2c >= 0x28) {
        Sq* q = DAT_006fbeec->S();
        int k = q->k;
        if (k == 2) {
            if (FUN_00476260(a)) Tx(0xc392ab60);
            else Sh<4>(0x24b70e58);
        }
        else if (k == 1) {
            if (FUN_00476260(a)) Sh<4>(0xc03c8881);
            else Tx(0x97b317a8);
        }
        else {
            if (FUN_00476260(a)) Sh<4>(0xfe092734);
            else Tx(0x4868cd19);
        }
        o->x28++;
        o->x2c = 0;
    }
    return 0;
}
typedef signed char s8;
struct M {
    char p[0xe0];
    char xe0[0x44];
    u32 f;
};
extern "C" s8 FUN_0043aad4();
extern "C" void FUN_0044c75c(O*, const char*, M*);
extern "C" const char* FUN_00451c6c(int);
extern "C" const char* FUN_00451c7c(int);
extern "C" int FUN_00100050(char*, int, const char*, ...);
extern "C" int FUN_00177e08(const char*, const char*, int);
extern const char* DAT_006fd6bc[4];
static inline bool Eq(const char* a, const char* b) {
    return FUN_00177e08(a, b, 4) == 0;
}
static inline bool Is(const char* s) {
    return Eq(DAT_006fd6bc[0], s) || Eq(DAT_006fd6bc[1], s) || Eq(DAT_006fd6bc[2], s) || Eq(DAT_006fd6bc[3], s);
}
#define ADV if (m->f & 0x100) { FUN_00100050(b, 0x40, "adventure/fobj/%s", FUN_00451c6c(o->x28)); FUN_0044c75c(o, b, m); } else FUN_0044c75c(o, "adventure/comm/fobj", m);
#define CMP if (m->f & 0x100) { FUN_00100050(b, 0x40, "camp/fobj/%s", FUN_00451c7c(o->x2c)); FUN_0044c75c(o, b, m); } else if (Is(m->xe0)) FUN_0044c75c(o, "adventure/comm/fobj", m); else FUN_0044c75c(o, "camp/comm/fobj", m);

// --- 0x44DAD4: load the field-character or field-object resource folder of a model, by mode and flags
extern "C" void FUN_0044dad4(O* o, M* m) {
    char b[0x40];
    if (!FUN_0043aad4()) {
        if (m->f & 0x40) FUN_0044c75c(o, "adventure/fchar", m);
        else {
            ADV
            }
    }
    else {
        if (m->f & 0x40) FUN_0044c75c(o, "adventure/fchar", m);
        else {
            CMP
            }
    }
}
