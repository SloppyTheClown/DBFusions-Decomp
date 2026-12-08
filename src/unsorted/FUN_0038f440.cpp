struct Obj_0038f440_inner {
    char unknown_0000[0x508];
    int field_508;
};

struct Obj_0038f440 {
    char unknown_0000[0x1d4];
    Obj_0038f440_inner* field_1d4;
};

extern "C" int FUN_00158e28(Obj_0038f440_inner* a, int b);

extern "C" int FUN_0038f440(Obj_0038f440* param_1, int param_2) {
    Obj_0038f440_inner* iVar1 = param_1->field_1d4;
    if (iVar1 != 0) {
        param_2 = iVar1->field_508;
    }
    if (iVar1 != 0 && param_2 != 0) {
        if (FUN_00158e28(iVar1, 0x72c48c23) != 0) {
            return 1;
        }
    }
    return 0;
}
