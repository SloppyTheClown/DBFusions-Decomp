// 0x3B6A58: guards on the global pointer, then forwards to FUN_00470aec.
extern "C" int FUN_0047061c(void* a, int b);
extern "C" void FUN_00470aec(void* a, int b);
extern "C" void* DAT_006fcdf4;

extern "C" void FUN_003b6a58(int param_1) {
    if (DAT_006fcdf4 == 0) return;
    if (FUN_0047061c(DAT_006fcdf4, param_1) == 0) return;
    FUN_00470aec(DAT_006fcdf4, param_1);
}
