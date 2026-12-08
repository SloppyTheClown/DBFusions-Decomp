extern "C" void FUN_00402218();
extern "C" void FUN_00100378(char* arg0, void (*arg1)(), int arg2, int arg3);

struct Obj_384500 {
    char unknown_0000[4];
    char field_0004;
    char unknown_0005[0x14b43];
    char field_14b48;
};

extern "C" Obj_384500* FUN_00384500(Obj_384500* param_1) {
    FUN_00100378(&param_1->field_14b48, FUN_00402218, 0xd4, 0x190);
    FUN_00100378(&param_1->field_0004, FUN_00402218, 0xd4, 0x190);
    return param_1;
}
