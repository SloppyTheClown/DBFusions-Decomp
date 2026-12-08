// 0x43337C: loads a pointer from DAT_006fcdf4 and an int from +4 of
// DAT_006fcef4, passes both to FUN_0047061c; if the result is nonzero,
// forwards the three parameters with a zero fourth argument.
struct GlobalStruct_43337c {
    int unknown_00;
    int field_04;
};

extern "C" int FUN_0047061c(void* a, int b);
extern "C" void FUN_00434c1c(void* a, void* b, void* c, int d);

extern "C" GlobalStruct_43337c DAT_006fcef4;
extern "C" void* DAT_006fcdf4;

extern "C" void FUN_0043337c(void* param_1, void* param_2, void* param_3) {
    if (FUN_0047061c(DAT_006fcdf4, DAT_006fcef4.field_04) != 0) {
        FUN_00434c1c(param_1, param_2, param_3, 0);
    }
}
