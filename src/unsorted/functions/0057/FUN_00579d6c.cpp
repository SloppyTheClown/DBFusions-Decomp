// 0x579D6C: tail-call forwarder. r3 is set to the old r2, r2 is set to 1,
// then control is passed to 0x57CE9C (`b`).
extern "C" void FUN_0057ce9c(int param_1, int param_2, int param_3, int param_4);

extern "C" void FUN_00579d6c(int param_1, int param_2, int param_3) {
    FUN_0057ce9c(param_1, param_2, 1, param_3);
}
