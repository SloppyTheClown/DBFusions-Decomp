// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef signed char s8;
struct U {
    char p[0x2fec];
    s8 b2fec;
    char q[0x3b04 - 0x2fed];
    struct W {
        char p[0x108];
        int x108;
    }
    * x3b04;
};
struct O {
    int x0;
    char l[0x60];
    int x64, x68, x6c;
    void Z(int a, int b) {
        x68 = a;
        x6c = b;
    }
    char q[0xf0 - 0x70];
    char f0[4];
};
extern O* DAT_006fbf7c;
extern "C" void FUN_00538324(void*, int, int, int, int);
extern "C" U* FUN_004c4040(void*, int);
extern "C" void FUN_004c3fa4(void*);
extern "C" void FUN_004ab300(O*);
extern "C" u32 LoadWord_2c(void*);
extern "C" void FUN_004dfac8(void*);
extern "C" void FUN_004c5268(void*);
extern "C" void FUN_004c3d8c(void*, U*);
extern "C" void FUN_0049917c(void*);
extern "C" int FUN_004a9404(O*);
extern "C" int FUN_004abcf8(O*);
extern "C" int FUN_004ab454(O*);
extern char* DAT_006fbeec;
extern void* DAT_006fbd34;
extern "C" void StoreByte_2b8(void*, int);
static inline void Part0_4ab300(O* o) {
    if (!FUN_004ab454(o)) o->x64 = 2;
}
static inline void Part1_4ab300(U* u, O* const& o) {
    FUN_004c3fa4(o->f0);
    FUN_004c3d8c(o->f0, u);
}

// --- 0x4AB300
extern "C" void FUN_004ab300(O* o) { if (DAT_006fbf7c) { o->Z(0, 0); } FUN_004dfac8(o->f0);
    FUN_004c5268(DAT_006fbeec + 0xf60); for (u32 i = 0; i < LoadWord_2c(o->l); i++) { U* u = FUN_004c4040(o->l, i); if (!u->b2fec && u->x3b04 && u->x3b04->x108 == 0x11) { const int& one = 1;
            Part1_4ab300(u, o);
            void* d = DAT_006fbd34;
            FUN_0049917c(d);
            StoreByte_2b8(d, 0xb);
            FUN_00538324(o->f0, 7, -1, -1, -1);
            o->x64 = one; return; } } if (!(FUN_004a9404(o))) {  if (FUN_004abcf8(o)) return; Part0_4ab300(o);  }}
