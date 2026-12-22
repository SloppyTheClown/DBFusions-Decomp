// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
typedef int code(...);
extern "C" int FUN_0010cb48(int, int);
extern "C" void FUN_003006c8(int);
extern "C" void FUN_0030089c(int);
extern "C" void FUN_0044b400(int);
extern "C" void FUN_00462618(int, int);
extern "C" int FUN_0051c194(int);
extern "C" int FUN_005392a4(int);
#define PTR_FUN_006dca7c (*(void **)(0x006dca7c))
#define DAT_006fd728 (*(int *)(0x006fd728))
#define DAT_006fef00 (*(int *)(0x006fef00))
static inline void FreeRows_(int param_1) {
    int  iVar3_4;
    int  iVar3_3;
    int  iVar1_2;
    int  iVar1_1;
    int  iVar1;
    int  uVar2;
    int  iVar3;
    for (uVar2 = 0; uVar2 < *(unsigned int *)(param_1 + 0x2ac); uVar2++) {
        iVar3 = param_1 + 0xcb0;
        iVar1_1 = *(int *)(iVar3 + uVar2 * 0xc);
        if (iVar1_1 != 0) {
            if ((DAT_006fd728 == 0) || (FUN_00462618(DAT_006fd728,iVar1_1), *(int *)(iVar3 + uVar2 * 0xc) != 0)) {
                (**(code **)(**(int **)(iVar3 + uVar2 * 0xc) + 4))((int)*(int **)(iVar3 + uVar2 * 0xc));
            }
            *(int *)(iVar3 + uVar2 * 0xc) = 0;
        }
        iVar3_3 = param_1 + 0xcb0; iVar3_3 += uVar2 * 0xc;
        iVar1_2 = *(int *)(iVar3_3 + 4);
        if (iVar1_2 != 0) {
            iVar1_2 = FUN_005392a4(iVar1_2);
            FUN_0030089c(iVar1_2);
            *(int *)(iVar3_3 + 4) = 0;
        }
        iVar3_4 = param_1 + 0x2b0;
        iVar1 = *(int *)(iVar3_4 + uVar2 * 0x14);
        if (iVar1 != 0) {
            FUN_0010cb48(DAT_006fef00,iVar1);
            *(int *)(iVar3_4 + uVar2 * 0x14) = 0;
        }
        iVar3 = iVar3_4 + uVar2 * 0x14;
        if (*(int *)(iVar3 + 4) != 0) {
            FUN_0010cb48(DAT_006fef00,*(int *)(iVar3 + 4));
            *(int *)(iVar3 + 4) = 0;
        }
        if (*(int *)(iVar3 + 8) != 0) {
            FUN_0010cb48(DAT_006fef00,*(int *)(iVar3 + 8));
            *(int *)(iVar3 + 8) = 0;
        }
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_003006c8(*(int *)(param_1 + 0x3c));
        *(int *)(param_1 + 0x3c) = 0;
    }
    FUN_0044b400(param_1);
    FUN_0010cb48(DAT_006fef00,*(int *)(param_1 + 0x50));
}

// --- 0x451470: destructor: frees the rows with their files and the two owned buffers
extern "C" void FUN_00451470(int param_1)
{
    *(void ***)param_1 = &PTR_FUN_006dca7c;
    if (*(int *)(param_1 + 0x13b0) != 0) {
        FUN_003006c8(*(int *)(param_1 + 0x13b0));
        *(int *)(param_1 + 0x13b0) = 0;
    }
    FreeRows_(param_1);
    *(int *)(param_1 + 0x50) = 0;
    FUN_0051c194(param_1);
    return;
}
