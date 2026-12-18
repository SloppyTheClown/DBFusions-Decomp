// 0x558D94: stores both arguments into the pair of ints at 0x6FE8C8.
extern "C" int DAT_006fe8c8[2];

extern "C" void FUN_00558d94(int param_1, int param_2) {
    DAT_006fe8c8[0] = param_1;
    DAT_006fe8c8[1] = param_2;
}
