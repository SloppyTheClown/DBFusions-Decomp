// Same code as FUN_0042acdc (src/unsorted/functions/0042/FUN_0042acdc.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x2ACDC: loads the global pointer, calls FUN_0058d284 on it, then tail-calls
// FUN_00590c8c(param, result, 2).
extern "C" void* DAT_006fc140;
extern "C" int FUN_0058d284(void* p, int key);
extern "C" void FUN_00590c8c(int param, int value, int arg2);

extern "C" void FUN_00590d6c(int param, int key) {
    int value = FUN_0058d284(DAT_006fc140, key);
    FUN_00590c8c(param, value, 2);
}
