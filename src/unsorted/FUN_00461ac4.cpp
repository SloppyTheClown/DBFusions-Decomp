// 0x461AC4: if the int at *param_1 is -1, load the bgm archive via
// FUN_004f7edc("sound/bgm.acb", "sound/bgm.awb", 1) and store the result back.

extern "C" int FUN_004f7edc(const char* acb, const char* awb, int flag);

extern "C" void FUN_00461ac4(int* param_1) {
    if (*param_1 == -1) {
        *param_1 = FUN_004f7edc("sound/bgm.acb", "sound/bgm.awb", 1);
    }
}
