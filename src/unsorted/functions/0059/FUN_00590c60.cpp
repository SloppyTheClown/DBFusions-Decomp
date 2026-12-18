// Same code as FUN_0042a9c8 (src/unsorted/functions/0042/FUN_0042a9c8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x590C60: loads the pointer stored in DAT_006fc140, passes it to
// FUN_0058d284, then tail-calls FUN_00590c8c with the original argument,
// the result, and 8.
extern "C" void* DAT_006fc140;
extern "C" void* FUN_0058d284(void* arg, int key);
extern "C" void FUN_00590c8c(void* arg0, void* arg1, int arg2);

extern "C" void FUN_00590c60(void* arg, int key) {
    void* result = FUN_0058d284(DAT_006fc140, key);
    FUN_00590c8c(arg, result, 8);
}
