// Same code as FUN_003c9ca4 (src/unsorted/functions/003c/FUN_003c9ca4.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3DCD00: calls FUN_003f4580, then tail-calls FUN_003f2948 with r1=-1, r2=1.
extern "C" void FUN_003f4580(int param);
extern "C" void FUN_003f2948(int param, int a, int b);

extern "C" void FUN_003dcd00(int param) {
    FUN_003f4580(param);
    FUN_003f2948(param, -1, 1);
}
