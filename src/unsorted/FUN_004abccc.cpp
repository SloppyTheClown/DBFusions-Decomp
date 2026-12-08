extern "C" int DAT_006fbd34;

extern "C" void FUN_0049917c(int a);
extern "C" void FUN_00495eb8(int a, int b);

extern "C" void FUN_004abccc(int param_1, int param_2) {
    int value = DAT_006fbd34;
    FUN_0049917c(value);
    FUN_00495eb8(value, param_2 & 0xff);
}
