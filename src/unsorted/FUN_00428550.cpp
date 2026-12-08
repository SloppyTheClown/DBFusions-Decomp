struct Obj_428550 {
    char unknown_0000[0xb84];
    int field_b84;
    char unknown_b88[0x50];
    int field_bd8;
};

extern "C" int FUN_0058f6ac(Obj_428550* obj, int param_2);
extern "C" void FUN_0042835c(Obj_428550* obj, int* field, int param_3, int param_4, int param_5);

extern "C" void FUN_00428550(Obj_428550* param_1, int param_2, int param_3, int param_4) {
    int uVar1 = FUN_0058f6ac(param_1, 0x3770);
    int uVar2 = FUN_0058f6ac(param_1, 0x30000);
    FUN_0042835c(param_1, &param_1->field_b84, uVar2, uVar1, 2);
    uVar1 = FUN_0058f6ac(param_1, 0x4440);
    uVar2 = FUN_0058f6ac(param_1, 0x30000);
    FUN_0042835c(param_1, &param_1->field_bd8, uVar2, uVar1, 3);
}
