// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
extern "C" int FUN_00111e04(int);
extern "C" int FUN_001188b0(int, int);
extern "C" int FUN_00124574(int, int, int, int);
extern "C" int FUN_001245ac(int, int, int);
extern "C" void FUN_00385ec0(int, int);
extern "C" void FUN_00386710(int);
extern "C" int FUN_0041ec94(int, int);
extern "C" int FUN_0041ece8(void);
extern "C" void FUN_00421ac0(int, int, int);
#define DAT_006fef00 (*(int *)(0x006fef00))

// --- 0x386364: keeps the character face picture loaded: waits for the six row textures, then loads chara/face/face_002a.jtex and passes it on
extern "C" void FUN_00386364(int param_1)
{
    int iVar2_1;
    int iVar1;
    int iVar2;
    unsigned int uVar3;
    int lVar4;
    iVar2 = DAT_006fef00;
    if ((*(unsigned char *)(param_1 + 0x30c) & 2) != 0) {
        for (uVar3 = 0; uVar3 < 6; uVar3++) {
            iVar1 = *(int *)(param_1 + uVar3 * 4 + 0x54);
            if ((iVar1 != 0) && (lVar4 = FUN_001188b0(iVar2,iVar1), (int)lVar4 == 0)) {
                return;
            }
        }
        if (((*(int *)(param_1 + 0x6c) == 0) ||
            (lVar4 = FUN_001188b0(iVar2,*(int *)(param_1 + 0x6c)), (int)lVar4 != 0)) &&
            ((*(int *)(param_1 + 0x78) == 0 ||
            (lVar4 = FUN_001188b0(iVar2,*(int *)(param_1 + 0x78)), (int)lVar4 != 0)))) {
            lVar4 = FUN_001245ac(iVar2,*(int *)(param_1 + 0x78),0);
            if ((int)lVar4 == 0) {
                iVar1 = FUN_00111e04(0);
                iVar2 = FUN_00124574(iVar2,(int)"chara/face/face_002a.jtex",1,iVar1);
                *(int *)(param_1 + 0x78) = iVar2;
                return;
            }
            for (uVar3 = 0; uVar3 < 2; uVar3++) {
                iVar1 = *(int *)(param_1 + uVar3 * 4 + 0x7c);
                if ((iVar1 != 0) && (lVar4 = FUN_001188b0(iVar2,iVar1), (int)lVar4 == 0)) {
                    return;
                }
            }
            if (*(int *)(param_1 + 0x308) != 0) {
                for (uVar3 = 0; uVar3 < 2; uVar3++) {
                    iVar2 = *(int *)(*(int *)(param_1 + uVar3 * 4 + 0x300) + 4);
                    if ((iVar2 != 0) && (lVar4 = FUN_001188b0(DAT_006fef00,iVar2), (int)lVar4 == 0)) {
                        return;
                    }
                }
            }
            if (*(int *)(param_1 + 0x2fc) == 0) {
                FUN_00385ec0(param_1,1);
                return;
            }
            iVar2_1 = FUN_0041ece8();
            iVar2 = FUN_0041ec94(iVar2_1,*(int *)(param_1 + 0x2fc));
            if (iVar2 != 0) {
                iVar2 = FUN_0041ece8();
                FUN_00421ac0(iVar2,*(int *)(param_1 + 0x2fc),param_1 + 0x18);
                FUN_00386710(param_1);
                *(unsigned char *)(param_1 + 0x30c) = *(unsigned char *)(param_1 + 0x30c) & ~0x2;
            }
        }
    }
}
extern "C" int FUN_00419f00(int);
extern "C" int FUN_00419f4c(int);
extern "C" int FUN_001001cc(int, int, int, int);
extern "C" int FUN_00301e60(int, int);
#define DAT_006d8f28 (*(unsigned char *)(0x006d8f28))

// --- 0x3871F4: constructor: clears the header and builds the two element arrays, of 17 and 16 entries
extern "C" int FUN_003871f4(int param_1,int param_2)
{
    int iVar1_1;
    int iVar1;
    *(unsigned char **)param_1 = &DAT_006d8f28;
    *(int *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 8) = 0;
    *(int *)(param_1 + 0xc) = 0;
    *(int *)(param_1 + 0x10) = 0;
    *(int *)(param_1 + 0x14) = 0;
    iVar1_1 = FUN_001001cc(param_1 + 0xe0,(int)FUN_00419f00,0x10,0x11);
    iVar1 = FUN_001001cc(iVar1_1 + 0x110,(int)FUN_00419f4c,0x10,0x10) + -496;
    *(int *)(iVar1 + 764) = 0;
    *(int *)(iVar1 + 776) = 0;
    *(int *)(iVar1 + 780) = 0;
    FUN_00301e60(iVar1 + 24,0x2e0);
    *(int *)(iVar1 + 768) = 0;
    *(int *)(iVar1 + 772) = 0;
    return iVar1 + 0;
}
extern "C" int FUN_00128c5c(int);
extern "C" int FUN_0013cc5c(int, int, int);
extern "C" int FUN_00158e28(int, int);
extern "C" void FUN_0035ef44(int,int,int);
extern "C" void FUN_0038b230(int, int);
extern "C" void FUN_003ce908(int, int);
extern "C" void FUN_003cebc4(int, int);
extern "C" int FUN_003f2f10(int, int);

// --- 0x3C0D14: quiz answer: shows the right or the wrong mark and plays its sound
extern "C" void FUN_003c0d14(int param_1,int param_2)
{
    int lVar5s3;
    int lVar5s2;
    int iVar4s1;
    int lVar5_1;
    int iVar1;
    int *piVar2;
    int *piVar3;
    int iVar4;
    int lVar5;
    iVar1 = FUN_003f2f10(param_1,-0x76a08d5c);
    lVar5_1 = FUN_0013cc5c(*(int *)(iVar1 + 8),0x413271f4,*(int *)(*(int *)(iVar1 + 8) + 100));
    piVar2 = (int *)lVar5_1;
    lVar5 = FUN_0013cc5c(*(int *)(iVar1 + 8),0x2a86f95,*(int *)(*(int *)(iVar1 + 8) + 100));
    piVar3 = (int *)lVar5;
    if (piVar2 == (int *)0x0 || piVar3 == (int *)0x0) {
        return;
    }
    if (param_2 != 0) {
        (*(int (**)(int, int))(*piVar2 + 0x38))((int)(piVar2),1);
        (*(int (**)(int, int))(*piVar3 + 0x38))((int)(piVar3),0);
        lVar5s3 = FUN_00158e28(*(int *)(param_1 + 0x18),0x6a658e6c);
        iVar4 = FUN_00128c5c((int)"CRI_QUIZ_SYS_RIGHT");
        FUN_0038b230((int)lVar5s3 + 0x7264,iVar4);
        FUN_003cebc4(param_1 + 0x88,0xd);
        FUN_003ce908(param_1 + 0x88,3);
    } else {
        (*(int (**)(int, int))(*piVar2 + 0x38))((int)(piVar2),0);
        (*(int (**)(int, int))(*piVar3 + 0x38))((int)(piVar3),1);
        lVar5s2 = FUN_00158e28(*(int *)(param_1 + 0x18),0x6a658e6c);
        iVar4s1 = FUN_00128c5c((int)"CRI_QUIZ_SYS_MISS");
        FUN_0038b230((int)lVar5s2 + 0x7264,iVar4s1);
        FUN_003cebc4(param_1 + 0x88,0xf);
        FUN_003ce908(param_1 + 0x88,1);
    }
    FUN_0035ef44(iVar1,0xa,0);
}
typedef unsigned char u8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
typedef void (*Nop3F)(void*, void*, void*);
struct I2 {
    int a, b;
};
struct V2f {
    float x, y;
    V2f() {
    }
    V2f(float a, float b) {
        x = a;
        y = b;
    }
};
extern I2 DAT_006fec28;
extern int DAT_006dccd8[];
extern "C" char* FUN_0055b168(...);
extern "C" char* FUN_0055bcbc(...);
extern "C" char* __aeabi_memclr4(...);
extern "C" char* __aeabi_vec_ctor_nocookie_nodtor(...);
static inline V2f* Cp(void* d, const I2& s) { int a = s.a;
    __memory_changed();
    __memory_changed();
    AT(int, d, 0) = a;
    AT(int, d, 4) = s.b;
    __schedule_barrier();
    __schedule_barrier(); return (V2f*)d; }

// --- 0x4920FC: builds the rectangle of the element
extern "C" char* FUN_004920fc(char* o_, int a_) {
    char* o = o_;
    char* r;
    char* m;
    int const& a = a_;
    AT(int*, o, 0) = DAT_006dccd8;
    AT(int, o, 4) = a;
    AT(float, o, 8) = 0.0f;
    AT(float, o, 0xc) = 0.0f;
    AT(float, o, 0x10) = 0.0f;
    m = __aeabi_vec_ctor_nocookie_nodtor(o + 0x34, FUN_0055bcbc, 0x10, 0x100);
    r = m - 0x34;
    Cp(m + 0x1000, DAT_006fec28); __schedule_barrier();
    AT(u8, r, 0x103c) = 0;
    AT(u8, r, 0x103d) = 0;
    __aeabi_memclr4(r + 0x34, 0x1000);
    FUN_0055b168(r + 0x14, a); return r; }
extern "C" int FUN_0055c744(int, int);
#define fStack_3c (*(float *)(frame + 0x4))
#define fStack_40 (*(float *)(frame + 0x0))
#define fStack_30 (*(float *)(frame + 0x10))
#define fStack_38 (*(float *)(frame + 0x8))
#define fStack_28 (*(float *)(frame + 0x18))
#define fStack_2c (*(float *)(frame + 0x14))
#define fStack_1c (*(float *)(frame + 0x24))
#define fStack_20 (*(float *)(frame + 0x20))
#define fStack_18 (*(float *)(frame + 0x28))

// --- 0x55C440: multiplies a 3x4 matrix made from the object by the second matrix
extern "C" void FUN_0055c440(int param_1,int param_2)
{
    __align(8) char frame[0x34];
    FUN_0055c744((int)&fStack_40,param_1);
    *(float *)param_1 =
        fStack_40 * *(float *)param_2 + fStack_3c * *(float *)(param_2 + 0x10) +
        fStack_38 * *(float *)(param_2 + 0x20);
    *(float *)(param_1 + 4) =
        fStack_40 * *(float *)(param_2 + 4) + fStack_3c * *(float *)(param_2 + 0x14) +
        fStack_38 * *(float *)(param_2 + 0x24);
    *(float *)(param_1 + 8) =
        fStack_40 * *(float *)(param_2 + 8) + fStack_3c * *(float *)(param_2 + 0x18) +
        fStack_38 * *(float *)(param_2 + 0x28);
    *(float *)(param_1 + 0x10) =
        fStack_30 * *(float *)param_2 + fStack_2c * *(float *)(param_2 + 0x10) +
        fStack_28 * *(float *)(param_2 + 0x20);
    *(float *)(param_1 + 0x14) =
        fStack_30 * *(float *)(param_2 + 4) + fStack_2c * *(float *)(param_2 + 0x14) +
        fStack_28 * *(float *)(param_2 + 0x24);
    *(float *)(param_1 + 0x18) =
        fStack_30 * *(float *)(param_2 + 8) + fStack_2c * *(float *)(param_2 + 0x18) +
        fStack_28 * *(float *)(param_2 + 0x28);
    *(float *)(param_1 + 0x20) =
        fStack_20 * *(float *)param_2 + fStack_1c * *(float *)(param_2 + 0x10) +
        fStack_18 * *(float *)(param_2 + 0x20);
    *(float *)(param_1 + 0x24) =
        fStack_20 * *(float *)(param_2 + 4) + fStack_1c * *(float *)(param_2 + 0x14) +
        fStack_18 * *(float *)(param_2 + 0x24);
    *(float *)(param_1 + 0x28) =
        fStack_20 * *(float *)(param_2 + 8) + fStack_1c * *(float *)(param_2 + 0x18) +
        fStack_18 * *(float *)(param_2 + 0x28);
}
extern "C" void FUN_003d2a88(int);
extern "C" void FUN_003d326c(int, int);
extern "C" void FUN_003f2b28(int, int);
extern "C" void FUN_003f2b68(int, int, int, int);
extern "C" void FUN_003f4580(int);

// --- 0x3D3390: state step of the panel
extern "C" void FUN_003d3390(int param_1)
{
    FUN_003f4580(param_1);
    switch ((int)*(unsigned char *)(param_1 + 0x4814)) {
    default:
        return;
    case 1:
        if (*(char *)(param_1 + 0x4780) == '\0') {
            FUN_003d2a88(param_1);
            FUN_003f2b28(param_1,0);
            *(unsigned char *)(param_1 + 0x4814) = 2;
            return;
        }
        LAB_003d33e4:
        FUN_003d326c(param_1,1);
        return;
    case 4:
        goto LAB_003d33e4;
    case 5:
        FUN_003d326c(param_1,0);
        return;
    case 6:
        FUN_003f2b68(param_1,0x486438b1,1,0);
        *(unsigned char *)(param_1 + 0x4814) = 0;
        return;
    case 7:
        FUN_003f2b68(param_1,0x688d994b,1,0);
        *(unsigned char *)(param_1 + 0x4814) = 0;
        return;
    }
}
extern "C" void FUN_004e5220(int, int, float);
extern "C" int FUN_004e5d5c(int);
extern "C" void FUN_004e6554(int, int, int);

// --- 0x4EB578: compares the two three-component values of the objects, one of them zero or not
extern "C" void FUN_004eb578(int param_1,int param_2,int param_3)
{
    bool bVar2_3;
    bool bVar1_2;
    bool bVar1_1;
    bool bVar1;
    bool bVar2;
    float fVar3;
    float in_s3;
    float fVar5;
    fVar3 = *(float *)(param_3 + 0x26c);
    bVar1_1 = (*(float *)(param_2 + 0x26c)) == 0.0f;
    if (bVar1_1) {
        in_s3 = *(float *)(param_2 + 0x270);
    }
    bVar2_3 = false;
    if (bVar1_1 && (bVar1_1 && in_s3 == 0.0f)) {
        in_s3 = *(float *)(param_2 + 0x274);
        bVar2_3 = in_s3 == 0.0f;
    }
    if (!bVar2_3) {
        bVar1_1 = fVar3 == 0.0f;
        if (bVar1_1) {
            in_s3 = *(float *)(param_3 + 0x270);
        }
        bVar2_3 = false;
        if (bVar1_1 && (bVar1_1 && in_s3 == 0.0f)) {
            in_s3 = *(float *)(param_3 + 0x274);
            bVar2_3 = in_s3 == 0.0f;
        }
        if (!bVar2_3) {
            return;
        }
    }
    bVar1_2 = (*(float *)(param_2 + 0x26c)) == 0.0f;
    if (bVar1_2) {
        in_s3 = *(float *)(param_2 + 0x270);
    }
    if ((bVar1_2 && (bVar1_2 && in_s3 == 0.0f)) &&
        (bVar1_2 = *(float *)(param_2 + 0x274) == 0.0f, bVar1_2 && (bVar1_2 && fVar3 == 0.0f))) {
        fVar5 = *(float *)(param_3 + 0x270);
        bVar1_2 = fVar5 == 0.0f;
        if (bVar1_2) {
            fVar5 = *(float *)(param_3 + 0x274);
        }
        if (bVar1_2 && (bVar1_2 && fVar5 == 0.0f)) {
            return;
        }
    }
    bVar1 = fVar3 == 0.0f;
    if (bVar1) {
        fVar3 = *(float *)(param_3 + 0x270);
    }
    bVar2 = false;
    if (bVar1 && (bVar1 && fVar3 == 0.0f)) {
        fVar3 = *(float *)(param_3 + 0x274);
        bVar2 = fVar3 == 0.0f;
    }
    if (bVar2) {
        bVar1 = (*(float *)(param_2 + 0x26c)) == 0.0f;
        if (bVar1) {
            fVar3 = *(float *)(param_2 + 0x270);
        }
        bVar2 = false;
        if (bVar1 && (bVar1 && fVar3 == 0.0f)) {
            bVar2 = *(float *)(param_2 + 0x274) == 0.0f;
        }
        if (!bVar2) {
            if (*(char *)(param_2 + 0x130c) != '\0') {
                FUN_004e5d5c(param_2);
            }
            if (*(char *)(param_2 + 0x291) != '\0') {
                FUN_004e5220(param_2,param_3 + 0x28,0.5f);
                return;
            }
        }
    }
    else {
        FUN_004e6554(param_3,param_2,0);
        *(char *)(param_2 + 0x130c) = 1;
    }
}
extern "C" int FUN_0010cb48(int, int);
extern "C" void FUN_0030089c(int);
extern "C" void FUN_0038aef0(int);
extern "C" void FUN_003d8ef8(int);
extern "C" int FUN_003d94ac(int);
extern "C" void FUN_00473c30(void);
extern "C" int FUN_004f37d8(void);
extern "C" void FUN_004f5fec(int, int);
extern "C" void FUN_00500c54(void);
extern "C" void FUN_005012cc(int);
extern "C" int FUN_00501eac(int = 0);
extern "C" int FUN_00501f90(int, int = 0);
extern "C" int FUN_00522b08(int, int);
extern "C" void FUN_00559e68(int, int);
#define DAT_006fdfd8 (*(int *)(0x006fdfd8))
#define DAT_006fd80c (*(int *)(0x006fd80c))
static inline int Getint0x104_(int o) {
    return *(int *)(o + 0x104);
}
static inline int Getint0x108_(int o) {
    return *(int *)(o + 0x108);
}

// --- 0x4FA680: releases the owned objects through their virtual destructors
extern "C" int FUN_004fa680(int param_1,int param_2)
{
    int iVar1;
    FUN_0038aef0(DAT_006fdfd8 + 4);
    FUN_003d8ef8(DAT_006fdfd8);
    if (*(int **)(param_1 + 0xf0) != (int *)0x0) {
        (*(int (**)(int))(**(int **)(param_1 + 0xf0) + 4))((int)*(int **)(param_1 + 0xf0));
    }
    *(int *)(param_1 + 0xf0) = 0;
    if (*(int **)(param_1 + 0xf4) != (int *)0x0) {
        (*(int (**)(int))(**(int **)(param_1 + 0xf4) + 4))((int)*(int **)(param_1 + 0xf4));
    }
    *(int *)(param_1 + 0xf4) = 0;
    if (*(int **)(param_1 + 0xf8) != (int *)0x0) {
        (*(int (**)(int))(**(int **)(param_1 + 0xf8) + 4))((int)*(int **)(param_1 + 0xf8));
    }
    *(int *)(param_1 + 0xf8) = 0;
    if (*(int **)(param_1 + 0xfc) != (int *)0x0) {
        (*(int (**)(int))(**(int **)(param_1 + 0xfc) + 4))((int)*(int **)(param_1 + 0xfc));
    }
    *(int *)(param_1 + 0xfc) = 0;
    if (*(int **)(param_1 + 0x100) != (int *)0x0) {
        (*(int (**)(int))(**(int **)(param_1 + 0x100) + 4))((int)*(int **)(param_1 + 0x100));
    }
    *(int *)(param_1 + 0x100) = 0;
    if (*(int *)(param_1 + 0x104) != 0) {
        iVar1 = FUN_00128c5c((int)"ptc_com");
        FUN_005012cc(iVar1);
        FUN_0010cb48(DAT_006fef00,Getint0x104_(param_1));
        *(int *)(param_1 + 0x104) = 0;
    }
    if (*(int *)(param_1 + 0x108) != 0) {
        FUN_00522b08(DAT_006fef00,*(int *)(param_1 + 0x108));
        FUN_0010cb48(DAT_006fef00,Getint0x108_(param_1));
        *(int *)(param_1 + 0x10c) = 0xffffffff;
        *(int *)(param_1 + 0x108) = 0;
    }
    if (DAT_006fd80c != 0) {
        FUN_00559e68(param_1,DAT_006fd80c);
        FUN_004f37d8();
    }
    FUN_00500c54();
    if (DAT_006fdfd8 != 0) {
        iVar1 = FUN_003d94ac(DAT_006fdfd8);
        FUN_0030089c(iVar1);
        DAT_006fdfd8 = 0;
    }
    FUN_00473c30();
    if (*(int **)(param_1 + 0xec) != (int *)0x0) {
        (*(int (**)(int))(**(int **)(param_1 + 0xec) + 4))((int)*(int **)(param_1 + 0xec));
        *(int *)(param_1 + 0xec) = 0;
    }
    iVar1 = FUN_00501eac(param_1);
    FUN_004f5fec(iVar1,*(int *)(param_1 + 0x110));
    FUN_00501f90(param_1,param_2);
    return 0;
}
