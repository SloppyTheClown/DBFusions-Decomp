// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
#pragma Otime
extern "C" int FUN_0011eb10(int);
extern "C" void FUN_00493878(int, int, int, int, int, int, float);
extern "C" void FUN_004950e4(int, int);
extern "C" void FUN_00496bf4(int, int);
extern "C" void FUN_00497104(int, int);
extern "C" void FUN_00497184(int, int);
extern "C" void FUN_004971b8(int, int);
extern "C" void FUN_00497a38(int, int);
extern "C" int DAT_006fbd34;

// --- 0x4A929C: sets up a panel through the shared manager, then adds it to the owner list unless it is already there
// matches only with a pragma: #pragma Otime
extern "C" void FUN_004a929c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,int param_8, int param_9,int param_10,int param_11,float fparam_1)
{
    int iVar1_1;
    int iVar1;
    unsigned int uVar2;
    iVar1_1 = DAT_006fbd34;
    FUN_00493878(iVar1_1,param_2,param_3,param_7,param_8,0,fparam_1);
    FUN_00497a38(iVar1_1,param_6);
    FUN_00497184(iVar1_1,param_4);
    FUN_004971b8(iVar1_1,param_5);
    FUN_00496bf4(iVar1_1,param_9);
    FUN_004950e4(iVar1_1,param_10);
    FUN_00497104(iVar1_1,param_11);
    iVar1 = FUN_0011eb10(param_2);
    if (iVar1 != 0) {
        for (uVar2 = 0; uVar2 < *(unsigned int *)(param_1 + 0xe8); uVar2++) if (*(int *)(param_1 + uVar2 * 0xc + 0x70) == iVar1) return;
        *(int *)(param_1 + *(int *)(param_1 + 0xe8) * 0xc + 0x70) = iVar1;
        *(int *)(param_1 + *(int *)(param_1 + 0xe8) * 0xc + 0x74) = *(int *)(*(int *)(iVar1 + 0x13c) + 0x10);
        int s = *(int *)(iVar1 + 0x13c); *(char *)(param_1 + *(int *)(param_1 + 0xe8) * 0xc + 0x78) = **(unsigned char **)(s + 0x24) & 1;
        *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    }
}
