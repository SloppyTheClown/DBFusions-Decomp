// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
extern "C" int FUN_0049325c(int);
extern "C" int FUN_001001cc(int, int, int, int);
extern "C" int FUN_0012559c(int, int, int, int);
extern "C" void FUN_004c3fac(int);
extern "C" int FUN_004c405c(int);
extern "C" void FUN_004c432c(int);
extern "C" int FUN_004c43cc(int);
#define DAT_006ddbac (*(int *)(0x006ddbac))
static inline void Al_(int iVar2) {
    for (unsigned int i = 0; i < 10; i++) {
        int e = iVar2 + i * 0x40;
        *(int *)(e + 0x75c) = 0;
        *(int *)(e + 0x760) = 0;
        FUN_004c3fac(e + 0x768);
        *(int *)(e + 0x764) = 0;
        *(char *)(e + 0x798) = 0;
        *(char *)(e + 0x799) = 0;
    }
}

// --- 0x4E18EC: constructor: base, the six parts behind it and the ten 0x40-byte entries at 0x75C
extern "C" int FUN_004e18ec(int param_1)
{
    int *puVar1 = (int *)FUN_0012559c(param_1,0,-1,0);
    *puVar1 = (int)&DAT_006ddbac;
    *(char *)(puVar1 + 0x143) = 0;
    int iVar2_1 = FUN_004c405c((int)(puVar1 + 0x14c));
    int iVar2_2 = FUN_004c405c(iVar2_1 + 0x30);
    int iVar2_3 = FUN_004c43cc(iVar2_2 + 0x34);
    int iVar2_4 = FUN_004c405c(iVar2_3 + 0x168);
    int iVar2_5 = FUN_004c405c(iVar2_4 + 0x30);
    int iVar2 = FUN_001001cc(iVar2_5 + 0x30,(int)FUN_0049325c,0x40,10) - 0x75c;
    *(int *)(iVar2 + 0x510) = 0;
    *(int *)(iVar2 + 0x514) = 0;
    *(int *)(iVar2 + 0x518) = 0;
    *(int *)(iVar2 + 0x51c) = 0;
    *(int *)(iVar2 + 0x520) = 0;
    *(int *)(iVar2 + 0x524) = 0;
    *(int *)(iVar2 + 0x528) = 0;
    *(int *)(iVar2 + 0x52c) = 0;
    FUN_004c3fac(iVar2 + 0x560);
    *(int *)(iVar2 + 0x590) = 0;
    FUN_004c432c(iVar2 + 0x594);
    Al_(iVar2);
    return iVar2;
}
extern "C" int FUN_00402218(int);
extern "C" int FUN_0038b460(int);
extern "C" int FUN_003f4c5c(int);
extern "C" void FUN_0030089c(int);
extern "C" int FUN_00100378(int, int, int, int);
extern "C" int Nop_Call(int);
extern "C" int DAT_006d953c;

// --- 0x39A004: deleting destructor: destroys the two tables of 400 0xD4-byte entries, then the base
extern "C" void FUN_0039a004(int p)
{
    *(int **)p = &DAT_006d953c;
    int r = Nop_Call(p + 0x2976c);
    r = Nop_Call(r - 8);
    int self = r - 0x29764; int m = r - 0x29688;
    FUN_00100378(r - 0x14b40,(int)FUN_00402218,0xd4,400);
    FUN_00100378(m + 4,(int)FUN_00402218,0xd4,400);
    FUN_0030089c(FUN_003f4c5c(FUN_0038b460(self + 0x88) - 0x88));
}
