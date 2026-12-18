// 0x2ACDC: loads the global pointer, calls FUN_0058d284 on it, then tail-calls
// FUN_0042aba8(param, result, 2).
extern "C" void* DAT_006fc140;
extern "C" int FUN_0058d284(void* p, int key);
extern "C" void FUN_0042aba8(int param, int value, int arg2);

extern "C" void FUN_0042acdc(int param, int key) {
    int value = FUN_0058d284(DAT_006fc140, key);
    FUN_0042aba8(param, value, 2);
}
