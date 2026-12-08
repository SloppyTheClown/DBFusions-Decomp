struct Obj_392d4c {
    char unknown_0000[0x44e8];
    char field_44e8;
};

extern "C" void* DAT_006fd7e8;

extern "C" void FUN_00502c98(void* arg);
extern "C" void FUN_003744b8(void* arg);
extern "C" void FUN_003f3494(void* arg);

extern "C" void FUN_00392d4c(Obj_392d4c* param) {
    if (DAT_006fd7e8 != 0) {
        FUN_00502c98(DAT_006fd7e8);
    }
    FUN_003744b8(&param->field_44e8);
    return FUN_003f3494(param);
}
