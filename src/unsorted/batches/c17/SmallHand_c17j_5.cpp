// armcc: 4.1
// Game functions matched by hand (batch c17j, 2026-12-19, armcc 4.1).
extern "C" int FUN_0013cc5c(int, int, int);

// --- 0x387878: shows or hides the parts of the panel through their layout nodes
extern "C" void FUN_00387878(int param_1)
{
    int lVar3_22;
    int lVar3_21;
    int lVar3_20;
    int lVar3_19;
    int lVar3_18;
    int lVar3_17;
    int lVar3_16;
    int lVar3_15;
    int lVar3_14;
    int lVar3_13;
    int lVar3_12;
    int *piVar2_11;
    int *piVar2_10;
    int *piVar2_9;
    int *piVar2_8;
    int *piVar2_7;
    int *piVar2_6;
    int *piVar2_5;
    int *piVar2_4;
    int *piVar2_3;
    int *piVar2_2;
    int iVar1_1;
    int iVar1;
    int *piVar2;
    int lVar3;
    iVar1_1 = *(int *)(*(int *)(param_1 + 4) + 8);
    lVar3_12 = FUN_0013cc5c(iVar1_1,-0x26a5eb5e,*(int *)(iVar1_1 + 100));
    iVar1 = (int)lVar3_12;
    lVar3_13 = FUN_0013cc5c(iVar1,0x3e8c4805,*(int *)(iVar1 + 100));
    piVar2_2 = (int *)lVar3_13;
    if (piVar2_2 != (int *)0x0) {
        (*(int (**)(int, int))(*piVar2_2 + 0x38))((int)(piVar2_2),0);
    }
    lVar3_14 = FUN_0013cc5c(iVar1,-0x4ac0f0f5,*(int *)(iVar1 + 100));
    piVar2_3 = (int *)lVar3_14;
    if (piVar2_3 != (int *)0x0) {
        (*(int (**)(int, int))(*piVar2_3 + 0x38))((int)(piVar2_3),0);
    }
    lVar3_15 = FUN_0013cc5c(iVar1,-0xc4bea87,*(int *)(iVar1 + 100));
    piVar2_4 = (int *)lVar3_15;
    if (piVar2_4 != (int *)0x0) {
        (*(int (**)(int, int))(*piVar2_4 + 0x38))((int)(piVar2_4),0);
    }
    lVar3_16 = FUN_0013cc5c(iVar1,-0x53a5f13e,*(int *)(iVar1 + 100));
    piVar2_5 = (int *)lVar3_16;
    if (piVar2_5 != (int *)0x0) {
        (*(int (**)(int, int))(*piVar2_5 + 0x38))((int)(piVar2_5),0);
    }
    lVar3_17 = FUN_0013cc5c(iVar1,-0x1fcdac53,*(int *)(iVar1 + 100));
    piVar2_6 = (int *)lVar3_17;
    if (piVar2_6 != (int *)0x0) {
        (*(int (**)(int, int))(*piVar2_6 + 0x38))((int)(piVar2_6),0);
    }
    lVar3_18 = FUN_0013cc5c(iVar1,0x121fa8fa,*(int *)(iVar1 + 100));
    piVar2_7 = (int *)lVar3_18;
    if (piVar2_7 != (int *)0x0) {
        (*(int (**)(int, int))(*piVar2_7 + 0x38))((int)(piVar2_7),0);
    }
    lVar3_19 = FUN_0013cc5c(iVar1,0x53f00a01,*(int *)(iVar1 + 100));
    piVar2_8 = (int *)lVar3_19;
    if (piVar2_8 != (int *)0x0) {
        (*(int (**)(int, int))(*piVar2_8 + 0x38))((int)(piVar2_8),0);
    }
    lVar3_20 = FUN_0013cc5c(iVar1,-0x72e5b3e9,*(int *)(iVar1 + 100));
    piVar2_9 = (int *)lVar3_20;
    if (piVar2_9 != (int *)0x0) {
        (*(int (**)(int, int))(*piVar2_9 + 0x38))((int)(piVar2_9),0);
    }
    lVar3_21 = FUN_0013cc5c(iVar1,0x60f0d35d,*(int *)(iVar1 + 100));
    piVar2_10 = (int *)lVar3_21;
    if (piVar2_10 != (int *)0x0) {
        (*(int (**)(int, int))(*piVar2_10 + 0x38))((int)(piVar2_10),0);
    }
    lVar3_22 = FUN_0013cc5c(iVar1,-0x2d05a2f4,*(int *)(iVar1 + 100));
    piVar2_11 = (int *)lVar3_22;
    if (piVar2_11 != (int *)0x0) {
        (*(int (**)(int, int))(*piVar2_11 + 0x38))((int)(piVar2_11),0);
    }
    lVar3 = FUN_0013cc5c(iVar1,-0x1ecaf560,*(int *)(iVar1 + 100));
    piVar2 = (int *)lVar3;
    if (piVar2 == (int *)0x0) {
        return;
    }
    (*(int (**)(int, int))(*piVar2 + 0x38))((int)(piVar2),0);
}

// --- 0x3AD320: 1 for the screen kinds that are always open, and for kind 5 when the counter is above 3
extern "C" int FUN_003ad320(int param_1,int param_2)
{
    switch (param_2) {
    case 1:
    case 2:
    case 3:
    case 6:
    case 7:
    case 8:
        return 1;
    case 5:
        if (3 < *(unsigned int *)(param_1 + 0x634)) {
            return 1;
        }
    }
    return 0;
}

// --- 0x3BB9D4: path of the talk motion table
extern "C" int FUN_003bb9d4(void)
{
    return (int)"chara/param/talk_motion_change_param.bin";
}

// --- 0x3FEA9C: getter: the field that belongs to the kind
extern "C" int FUN_003fea9c(int param_1,int param_2)
{
    switch (param_2) {
    case 0:
        return *(int *)(param_1 + 0x480);
    case 1:
        return *(int *)(param_1 + 0x484);
    case 2:
        return *(int *)(param_1 + 0x488);
    case 3:
        return *(int *)(param_1 + 0x494);
    case 4:
        return *(int *)(param_1 + 0x49c);
    case 5:
        return *(int *)(param_1 + 0x4a0);
    case 6:
        return *(int *)(param_1 + 0x4a4);
    case 7:
        return *(int *)(param_1 + 0x48c);
    case 8:
        return *(int *)(param_1 + 0x4b4);
    case 9:
        return *(int *)(param_1 + 0x4a8);
    case 10:
        return *(int *)(param_1 + 0x4ac);
    case 0xb:
        return *(int *)(param_1 + 0x4b0);
    case 0xc:
        return *(int *)(param_1 + 0x490);
    case 0xd:
        return *(int *)(param_1 + 0x498);
    case 0xe:
        return *(int *)(param_1 + 0x4b8);
    default:
        return 0;
    }
}
extern "C" char DAT_0056ae08[];
extern "C" char DAT_0056ae10[];
extern "C" char DAT_0056ae18[];
extern "C" char DAT_0056ae20[];
extern "C" char DAT_0056ae28[];
extern "C" char DAT_0056ae30[];
extern "C" char DAT_0056ae38[];
extern "C" char DAT_0056ae40[];
extern "C" char DAT_0056ae48[];
extern "C" char DAT_0056ae50[];
extern "C" char DAT_0056ae58[];
extern "C" char DAT_0056ae60[];
#define DAT_006fe9bc (*(unsigned char *)(0x006fe9bc))

// --- 0x56AE64: locale name of the current system language
extern "C" int FUN_0056ae64(void)
{
    switch (DAT_006fe9bc) {
    case 0:
        return (int)DAT_0056ae08;
    case 1:
        return (int)DAT_0056ae10;
    case 2:
        return (int)DAT_0056ae18;
    case 3:
        return (int)DAT_0056ae20;
    case 4:
        return (int)DAT_0056ae28;
    case 5:
        return (int)DAT_0056ae30;
    case 6:
        return (int)DAT_0056ae38;
    case 7:
        return (int)DAT_0056ae40;
    case 8:
        return (int)DAT_0056ae48;
    case 9:
        return (int)DAT_0056ae50;
    case 10:
        return (int)DAT_0056ae58;
    default:
        return (int)DAT_0056ae60;
    }
}
extern "C" int FUN_0058d3cc(int, int, int);

// --- 0x58EB68: key mask of a direction, first table
extern "C" int FUN_0058eb68(int param_1,int param_2,int param_3)
{
    int iVar1;
    switch (param_3) {
    case 0:
        iVar1 = 0x42;
        break;
    case 1:
        iVar1 = 0x21;
        break;
    case 2:
        iVar1 = 0x108;
        break;
    case 3:
        iVar1 = 0x84;
        break;
    case 4:
        iVar1 = 0x10;
        break;
    default:
        iVar1 = 2;
    }
    iVar1 = FUN_0058d3cc(param_1,param_2,iVar1);
    return iVar1;
}
extern "C" int FUN_0058e204(int, int);

// --- 0x58EC2C: key mask of a direction, second table
extern "C" int FUN_0058ec2c(int param_1,int param_2)
{
    int iVar1;
    switch (param_2) {
    case 0:
        iVar1 = 0x42;
        break;
    case 1:
        iVar1 = 0x21;
        break;
    case 2:
        iVar1 = 0x108;
        break;
    case 3:
        iVar1 = 0x84;
        break;
    case 4:
        iVar1 = 0x10;
        break;
    default:
        iVar1 = 2;
    }
    iVar1 = FUN_0058e204(param_1,iVar1);
    return iVar1;
}
