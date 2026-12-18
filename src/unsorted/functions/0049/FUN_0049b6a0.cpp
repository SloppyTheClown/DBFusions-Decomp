// 0x49B6A0: guard on the global object pointer; tail-call the worker.
extern "C" int* DAT_006fbd28;
extern "C" void FUN_0049b6f0(int* obj, int param_1, int param_2);

extern "C" void FUN_0049b6a0(int param_1, int param_2) {
    if (DAT_006fbd28 == 0) return;
    FUN_0049b6f0(DAT_006fbd28, param_1, param_2);
}
