// armcc: 4.1
// Game functions matched by hand (batch c17j, 2026-12-19, armcc 4.1).
#pragma O2
extern "C" void FUN_004fce34(int, int);
#define DAT_006fd868 (*(int *)(0x006fd868))

// --- 0x47ABE4: finds the layout node by a key that depends on the kind
// matches only with a pragma: #pragma O2
extern "C" int FUN_0047abe4(int param_1,int param_2)
{
    int iVar1;
    int iVar2;
    if (*(int *)(param_1 + 0x14) != param_2) {
        return 0;
    }
    iVar2 = 0;
    iVar1 = 0;
    switch (param_2) {
    case 0:
        iVar2 = -0x4e96ecab;
        break;
    case 1:
        iVar2 = -0x3991dc3d;
        break;
    case 2:
        iVar2 = 0x5f677279;
        break;
    case 3:
        iVar2 = 0x286042ef;
        goto LAB_0047ac64;
    case 4:
        iVar2 = -0x49fb28b4;
        break;
    case 5:
        iVar2 = -0x3efc1826;
        LAB_0047ac64:
        iVar1 = 0x14;
        break;
    case 6:
        iVar2 = 0x2f0d86f6;
        break;
    case 7:
        iVar2 = -0x404d6499;
        iVar1 = 0x14;
        *(char *)(param_1 + 0x31) = 1;
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    if ((iVar2 != 0) && (*(char *)(param_1 + 0xc) == '\0')) {
        FUN_004fce34(*(int *)(DAT_006fd868 + 0x448),iVar1);
        *(int *)(param_1 + 8) = iVar2;
        *(char *)(param_1 + 0xc) = 1;
    }
    return 1;
}
