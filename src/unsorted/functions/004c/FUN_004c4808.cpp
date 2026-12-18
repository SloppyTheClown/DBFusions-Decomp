// 0x4C4808: checks FUN_0058a30c(); if nonzero, calls FUN_005893f4(a, b) and
// tail-calls FUN_0058f0d0(*DAT_006fbeec, result).
extern "C" int FUN_0058a30c(int object, int arg);
extern "C" int FUN_005893f4(int a, int b);
extern "C" void FUN_0058f0d0(int a, int b);
extern "C" int DAT_006fbeec;

extern "C" void FUN_004c4808(int a, int b) {
    if (FUN_0058a30c(a, b) == 0) return;
    int result = FUN_005893f4(a, b);
    FUN_0058f0d0(DAT_006fbeec, result);
}
