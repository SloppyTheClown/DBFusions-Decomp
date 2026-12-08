// 0x503E94: tail-calls 0x555478 with (0xff, 0x15, param_2, 8); param_1 is unused.
extern "C" void FUN_00555478(int a, int b, int c, int d);

extern "C" void FUN_00503e94(int param_1, int param_2) {
    FUN_00555478(0xff, 0x15, param_2, 8);
}
