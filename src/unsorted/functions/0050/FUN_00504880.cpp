// 0x504880: dispatcher on bits 0x1000000 / 0x2000000 of param_2.
extern "C" int FUN_0049b3cc(int a, int b);
extern "C" int FUN_0011eb40(int a, int b);
extern "C" int DAT_006fbeec;
extern "C" int DAT_006fc118;

extern "C" int FUN_00504880(int param_1, int param_2) {
    if (param_2 == 0) return 0;
    if (param_2 & 0x1000000) {
        return FUN_0049b3cc(DAT_006fbeec, param_2 & 0xffffff);
    }
    if (param_2 & 0x2000000) {
        return FUN_0011eb40(DAT_006fc118, param_2 & 0xffffff);
    }
    return 0;
}
