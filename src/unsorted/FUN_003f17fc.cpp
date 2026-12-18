struct Obj_3f17fc {
    char unknown_00[0x88];
    char unknown_88;
};

extern "C" void FUN_003f3494(void* object);
extern "C" void FUN_003f0fc0(Obj_3f17fc* param_1);
extern "C" void FUN_003bea90(char* param_1);

extern "C" void FUN_003f17fc(Obj_3f17fc* param_1) {
    FUN_003f3494(param_1);
    FUN_003f0fc0(param_1);
    FUN_003bea90(&param_1->unknown_88);
}
