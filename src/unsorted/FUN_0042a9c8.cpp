// 0x42A9C8: loads the pointer stored in DAT_006fc140, passes it to
// FUN_0058d284, then tail-calls FUN_0042aba8 with the original argument,
// the result, and 8.
extern "C" void* DAT_006fc140;
extern "C" void* FUN_0058d284(void* arg, int key);
extern "C" void FUN_0042aba8(void* arg0, void* arg1, int arg2);

extern "C" void FUN_0042a9c8(void* arg, int key) {
    void* result = FUN_0058d284(DAT_006fc140, key);
    FUN_0042aba8(arg, result, 8);
}
