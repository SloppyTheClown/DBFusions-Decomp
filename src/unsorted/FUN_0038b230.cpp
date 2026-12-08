// 0x0038B230: forwards to 0x0011ED10 with param_2 as the first argument and
// zero-filled register/stack arguments, with -1 as the final stack argument.

extern "C" void FUN_0011ed10(int a, int b, int c, int d, int e, int f, int g);

extern "C" void FUN_0038b230(int param_1, int param_2) {
    FUN_0011ed10(param_2, 0, 0, 0, 0, 0, -1);
}
