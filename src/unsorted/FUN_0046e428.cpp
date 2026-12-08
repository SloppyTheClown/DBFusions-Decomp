struct Obj_0046e428 { char unknown_00[0xae38]; int field_ae38; };

extern "C" void FUN_00301e60(int* param_1, int param_2);

extern "C" void FUN_0046e428(Obj_0046e428* param_1) {
    FUN_00301e60(&param_1->field_ae38, 0x400);
}
