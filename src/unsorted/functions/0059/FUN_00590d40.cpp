// Same code as FUN_0042acb0 (src/unsorted/functions/0042/FUN_0042acb0.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x590D40: loads the pointer stored in DAT_006fc140, passes it to
// FUN_0058d284, then tail-calls FUN_00590c8c(arg, result, 1).

extern "C" void* DAT_006fc140;
extern "C" int FUN_0058d284(void* p, int key);
extern "C" void FUN_00590c8c(void* arg, int value, int flag);

extern "C" void FUN_00590d40(void* arg, int key) {
    int value = FUN_0058d284(DAT_006fc140, key);
    return FUN_00590c8c(arg, value, 1);
}
