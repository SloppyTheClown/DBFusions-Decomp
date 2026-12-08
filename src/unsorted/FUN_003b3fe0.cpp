// 0x3B3FE0: calls FUN_0047061c only when the global DAT_006fcdf4 is non-zero.

extern "C" void FUN_0047061c();
extern "C" int DAT_006fcdf4;

extern "C" void FUN_003b3fe0() {
    if (DAT_006fcdf4 == 0) return;
    FUN_0047061c();
}
