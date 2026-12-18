extern "C" void FUN_00555478(int a, int b, int c, int d);

// 0x503B74: forwards its second argument to 0x555478 with fixed
// arguments 0xFF, 0x18 and 8 (meaning unknown; same shape as 0x503CE8).
extern "C" void FUN_00503b74(int param_1, int param_2) {
    FUN_00555478(0xff, 0x18, param_2, 8);
}
