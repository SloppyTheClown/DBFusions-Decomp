// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
struct St {
    char p0[0xb0];
    s8 xb0;
};
struct A1 {
    char p0[0x128];
    St st;
};
struct A2 {
    char p0[0x80];
    St st;
};
struct E {
    char p0[0x38];
    float x38;
    char p3c[0x30];
    int x6c;
    char p70[0x19c];
};
struct K {
    char p0[0x48];
    s8 x48;
};
struct P {
    K* k;
    int id;
};
struct O {
    char p0[8];
    E* e;
    int xc;
    int cur;
    char p14[0x34];
    int st;
    char p4c[0x114];
    P* ps[10];
    s8 x188;
    char p189[0x75c];
    s8 xe5;
    u8 xe6;
    char p8e7[9];
    s8 xf0;
};
struct G868 {
    char p0[0x430];
    struct {
        void* p;
        char q[20];
    }
    s[9];
    int cur;
};
extern G868* DAT_006fd868;
extern A1* DAT_006fde94;
extern A2* DAT_006fdcac;
extern "C" int FUN_0046acc0(O*);
extern "C" void* FUN_00501ee8(void*);
extern "C" void* FUN_00501e7c(void*);
extern "C" void FUN_00559aa0(void*, int);
extern "C" int LoadSbyte_b0(St*);
static inline bool B1(int v) {
    return v != 0;
}
static inline s8 Find(O* o) {
    for (u32 i = 0; i < 10; i++) {
        if (!o->ps[i]) break;
        if (o->ps[i]->k && o->ps[i]->id == o->cur) return o->ps[i]->k->x48;
    }
    return 0;
}

// --- 0x46A434: battle camera/target state step; needs row LoadSbyte_b0 e1d00bd0. NOT seen at 0: scores 2.8, only the two calls of that accessor differ. Rescore after adding the row.
extern "C" void FUN_0046a434(O* o) {
    if (!DAT_006fde94 && !DAT_006fdcac) { o->st = 6; o->xe5 = 0; return; }
    if ((DAT_006fde94 && !LoadSbyte_b0(&DAT_006fde94->st)) || (DAT_006fdcac && !B1(LoadSbyte_b0(&DAT_006fdcac->st)))) {
        int c = o->cur;
        if ((o->e[c].x38 > 0.0f && !o->xe5) || o->e[c].x6c == 8 || o->e[c].x6c == 12 || o->xf0) {
            o->st = 9;
            if (B1(FUN_0046acc0(o)) && !o->xf0 && !o->xe5) { o->st = 6; o->xe6 = 1; }
            s8 v = Find(o);
            o->cur = -1;
            o->x188 = v;
            o->xe5 = 0;
            return;
        }
        if (B1(FUN_0046acc0(o)) && !o->xe5) o->st = 6; else o->st = 4;
        o->xe5 = 0;
    }
    if (o->st == 4) {
        void* q = DAT_006fd868->s[DAT_006fd868->cur].p;
        FUN_00559aa0(FUN_00501ee8(q), 15);
        FUN_00559aa0(FUN_00501e7c(q), 15);
    }
}
