// 0x57EF3C: tail-call forwarder; swaps the two arguments and passes 0x70.
extern "C" void FUN_002fef5c(int a, int b, int c);

extern "C" void FUN_0057ef3c(int param_1, int param_2) {
    FUN_002fef5c(param_2, param_1, 0x70);
}
