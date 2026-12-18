// 0x3B68D0: reads the global at DAT_006fcdf4; if it is non-zero, tail-calls
// FUN_0047061c with that value and the argument.
extern "C" int DAT_006fcdf4;
extern "C" void FUN_0047061c(int a, int b);

extern "C" void FUN_003b68d0(int param_1) {
    int value = DAT_006fcdf4;
    if (value == 0) return;
    FUN_0047061c(value, param_1);
}
