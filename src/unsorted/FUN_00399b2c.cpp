// 0x399B2C: calls FUN_003f4580(), then tail-calls FUN_003f2b68 with
// (param, 0xe6443857, 1, 0).
extern "C" void FUN_003f4580(int object);
extern "C" void FUN_003f2b68(int param, int constant, int arg2, int arg3);

extern "C" void FUN_00399b2c(int param) {
    FUN_003f4580(param);
    FUN_003f2b68(param, 0xe6443857, 1, 0);
}
