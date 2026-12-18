extern "C" void* FUN_00156104(void* arg0, int arg1);

struct Obj_004f831c {
    char unknown_00[0x12];
    signed char field_12;
};

extern "C" Obj_004f831c* DAT_006fef08;

extern "C" int FUN_004f831c(int param_1) {
    Obj_004f831c* result = (Obj_004f831c*)FUN_00156104(DAT_006fef08, param_1);
    if (result != 0) {
        return result->field_12;
    }
    return 0;
}
