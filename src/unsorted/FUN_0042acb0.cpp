// 0x42ACB0: loads the pointer stored in DAT_006fc140, passes it to
// FUN_0058d284, then tail-calls FUN_0042aba8(arg, result, 1).

extern "C" void* DAT_006fc140;
extern "C" int FUN_0058d284(void* p);
extern "C" void FUN_0042aba8(void* arg, int value, int flag);

extern "C" void FUN_0042acb0(void* arg) {
    int value = FUN_0058d284(DAT_006fc140);
    return FUN_0042aba8(arg, value, 1);
}
