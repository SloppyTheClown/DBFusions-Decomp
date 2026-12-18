struct Obj_58a6f0 {
    char unknown_00[0x18];
    int field_18;
};

extern "C" int FUN_0041ece8();
extern "C" Obj_58a6f0* FUN_0058c398(int a, int b);

extern "C" int* FUN_0058a6f0(int param_1) {
    int uVar1 = FUN_0041ece8();
    Obj_58a6f0* iVar2 = FUN_0058c398(uVar1, param_1);
    return &iVar2->field_18;
}
