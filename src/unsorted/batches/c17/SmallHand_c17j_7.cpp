// Game functions matched by hand (batch c17j, 2026-12-19, armcc 5.04).
struct V2 {
    float x, y;
};
struct V4 {
    float x, y, z, w;
};
struct O {
    int id;
    V2 a;
    unsigned char b;
    V2 c;
    float d;
    char p1c;
    unsigned char e;
    char p[0xc0 - 0x1e];
    V4 f;
};

// --- 0x402134: fills a draw request: id, position, flags, size, depth and colour (floats on the stack)
extern "C" __softfp void FUN_00402134(O* o, int id, unsigned char e, unsigned char b, float ax, float ay, float cx, float cy, float d, float f0, float f1, float f2, float f3) {
    o->id = id;
    o->a.x = ax;
    o->a.y = ay;
    o->b = b;
    o->c.x = cx;
    o->c.y = cy;
    o->e = e;
    o->d = d;
    o->f.x = f0;
    o->f.y = f1;
    o->f.z = f2;
    o->f.w = f3;
}
extern "C" int FUN_0056a0dc(int);
extern "C" int FUN_0056a0e8(int);
extern "C" int FUN_0056a0f4(int);
extern "C" int FUN_0056a100(int);
extern "C" int FUN_0056a118(int);
extern "C" int FUN_0056a148(int);
extern "C" int FUN_0056a178(int);
extern "C" int FUN_0056a1a8(int);
extern "C" int FUN_0056a1c4(int);
extern "C" int FUN_0056a2f4(int);
extern "C" int FUN_0056a758(int);
extern "C" int FUN_0056a764(int);
extern "C" int FUN_0056a770(int);
extern "C" int FUN_0056a77c(int);
extern "C" int FUN_0056a788(int);
extern "C" int FUN_0056a794(int);
extern "C" int FUN_0056a7a0(int);
extern "C" int FUN_0056a7e8(int);
extern "C" int FUN_0056a830(int);
extern "C" int FUN_0056a878(int);
extern "C" int FUN_0056a8a8(int);
extern "C" int FUN_0056a8d8(int);
extern "C" int FUN_0011a4a4(int, int);
extern "C" void FUN_00512858(int, int, int, int);
extern "C" void FUN_005138d0(int, int, int, int, int);
extern "C" int FUN_00595260(int);
extern "C" int FUN_005952c0(int, int);
extern "C" int FUN_005952e0(int, int);
extern "C" int LoadWord_08(int);

// --- 0x5698AC: installs the callbacks of a menu's parts and registers its user data
extern "C" void FUN_005698ac(int param_1,int param_2,int param_3,int param_4)
{
    int iVar1;
    unsigned int uVar4;
    if (param_4 == 0) {
        *(int *)(param_1 + 0x100) = param_2;
    }
    if (param_2 == 0) {
        return;
    }
    if (LoadWord_08(param_2) != 0) {
        FUN_005138d0(param_2,2,0,(int)FUN_0056a878,(int)FUN_0056a77c);
        FUN_005138d0(param_2,3,0,(int)FUN_0056a8a8,(int)FUN_0056a788);
        FUN_005138d0(param_2,4,0,(int)FUN_0056a8d8,(int)FUN_0056a794);
        FUN_005138d0(param_2,5,0,(int)FUN_0056a118,(int)FUN_0056a0dc);
        FUN_005138d0(param_2,6,0,(int)FUN_0056a148,(int)FUN_0056a0e8);
        FUN_005138d0(param_2,7,0,(int)FUN_0056a178,(int)FUN_0056a0f4);
        FUN_005138d0(param_2,8,0,(int)FUN_0056a7a0,(int)FUN_0056a758);
        FUN_005138d0(param_2,9,0,(int)FUN_0056a7e8,(int)FUN_0056a764);
        FUN_005138d0(param_2,10,0,(int)FUN_0056a830,(int)FUN_0056a770);
        FUN_005138d0(param_2,1,1,(int)FUN_0056a1a8,(int)FUN_0056a100);
        FUN_00512858(param_2,0,2,param_3);
        FUN_00512858(param_2,0,3,param_3);
        FUN_00512858(param_2,0,4,param_3);
        FUN_00512858(param_2,0,5,param_3);
        FUN_00512858(param_2,0,6,param_3);
        FUN_00512858(param_2,0,7,param_3);
        FUN_00512858(param_2,0,8,param_3);
        FUN_00512858(param_2,0,9,param_3);
        FUN_00512858(param_2,0,10,param_3);
        FUN_00512858(param_2,0,1,param_3);
    }
    iVar1 = FUN_00595260(param_2);
    if (iVar1 != 0) {
        int key = FUN_005952c0(param_2,0);
        uVar4 = *(unsigned int *)(*(int *)(param_1 + 0xfc) + 0x3c);
        for (unsigned i = 0; i < uVar4; i++) {
            if (FUN_0011a4a4(*(int *)(param_1 + 0xfc),i) == key) {
                int it = *(int *)(*(int *)(param_1 + 0xfc) + 0x40) + i * 0x98;
                if (it == 0) return;
                FUN_005138d0(param_2,0xf,0,(int)FUN_0056a2f4,(int)FUN_0056a1c4);
                FUN_00512858(param_2,FUN_005952e0(param_2,0),0xf,it);
                return;
            }
        }
    }
}
extern "C" int FUN_00128c5c(int);
extern "C" int LoadWord_24(int);
extern "C" int FUN_00177ff8(int, int, int);
extern "C" int FUN_0042e778(int, int, int, int, int);
extern "C" int FUN_0042ee9c(int);
extern "C" void FUN_0042f640(int, int, int, int);
extern "C" void FUN_0042f6b0(int);
extern "C" int FUN_0042f700(int, int = 0);
extern "C" void FUN_0047945c(int, int);
extern "C" float FUN_004ae8ec(int);
extern "C" void FUN_004afc38(int, float);
extern "C" void FUN_004f2b04(int, int);
static inline void Pl_(int param_1,int o,int a,int c) {
    FUN_0042e778(*(int *)o,a,LoadWord_24((*(int *)(param_1 + 0xbd4))),c,-1);
}
template <class T> static inline T Ng_(T x) {
    __nop();
    return x;
}

// --- 0x4B29A8: starts the "600a"/"601a"/"602a" scene animation picked by the mode
extern "C" int FUN_004b29a8(int param_1,int param_2)
{
    int iVar1s1;
    int iVar1;
    int iVar2;
    int iVar3;
    float fparam_1;
    *(int *)(param_1 + 0xbc4) = 0;
    iVar1 = *(int *)(param_2 + 0x124);
    if (iVar1 == 2) {
        iVar1 = FUN_00128c5c((int)"600a");
    }
    else if (iVar1 == 3) {
        iVar1 = FUN_00128c5c((int)"601a");
    }
    else {
        if (iVar1 != 4) goto LAB_004b2ae4;
        iVar1 = FUN_00128c5c((int)"602a");
    }
    if ((iVar1 != 0) && (iVar2 = *(int *)param_2, *(int *)(iVar2 + 0x256c) != 0)) {
        iVar3 = *(int *)(iVar2 + 0x3bd0);
        FUN_004f2b04(iVar2,1);
        FUN_0042f6b0(Ng_(*(int *)param_2));
        FUN_0042f700(*(int *)param_2,iVar3);
        Pl_(param_1,param_2,iVar1,iVar3);
        FUN_0042f640(*(int *)param_2,1,0,iVar3);
        iVar1s1 = FUN_0042ee9c(Ng_(*(int *)param_2));
        FUN_00177ff8(param_2 + 4,iVar1s1,0x120);
        FUN_0047945c(*(int *)param_2,1);
        if (*(char *)(param_2 + 0x128) != '\0') {
            fparam_1 = FUN_004ae8ec(*(int *)param_2);
            FUN_004afc38(Ng_(*(int *)param_2),fparam_1);
        }
        return 1;
    }
    LAB_004b2ae4:
    FUN_0047945c(*(int *)param_2,0);
    return 0;
}
