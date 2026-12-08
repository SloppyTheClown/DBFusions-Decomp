// 0x3ED1C8: calls FUN_00177ff8(param_1, &DAT_00762aa0, 0x90).
extern "C" int DAT_00762aa0;
extern "C" void FUN_00177ff8(int param_1, int* arg_1, int arg_2);

extern "C" void FUN_003ed1c8(int param_1) {
    FUN_00177ff8(param_1, &DAT_00762aa0, 0x90);
}
