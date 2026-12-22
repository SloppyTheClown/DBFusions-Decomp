// Game functions matched by hand (batch c17q, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct F {
    u32 st : 8;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 b10 : 1;
    u32 b11 : 1;
    u32 b12 : 1;
};
struct O {
    char p[0x88];
    F f;
};
extern void* DAT_006fcdf4;
extern char* DAT_006fd854;
extern "C" void FUN_00470a9c(void*, int);
extern "C" void* FUN_00422ef0();
extern "C" void FUN_0042a450(void*);
extern "C" void FUN_005019f0(void*, int, int);
extern "C" int Const0_Call();

// --- 0x3B19B0: small query built on one-instruction callees
extern "C" void FUN_003b19b0(O* o) { if (DAT_006fcdf4) FUN_00470a9c(DAT_006fcdf4, 0); void* m = FUN_00422ef0(); if (m) FUN_0042a450(m); if (Const0_Call() != 1 && Const0_Call() != 2) { AT(O*, DAT_006fd854, 0x5e8) = o;
        FUN_005019f0(DAT_006fd854, o->f.b11, o->f.b12);
        o->f.b8 = 1;
        o->f.st = 4; } else { o->f.b8 = 1;
        o->f.b10 = 1; } }
