extern "C" int FUN_0047061c(void* a, int b);
extern "C" void FUN_00136cc0(void* a, int b);
extern "C" void* DAT_006fcdf4;

extern "C" void FUN_003b69f8(int param_1) {
    if (DAT_006fcdf4 == 0) return;
    if (FUN_0047061c(DAT_006fcdf4, param_1) != 0) return;
    FUN_00136cc0(DAT_006fcdf4, param_1);
}
