extern "C" int FUN_0059145c(int param_1, int param_2);
extern "C" int FUN_00591654(int param_1, int param_2);

extern "C" unsigned int FUN_003ebbd4(int param_1, int param_2) {
    int r4 = param_2;
    if (param_2 == 0x30000) {
        r4 = 0;
    }
    if (FUN_0059145c(param_1, r4) != 0) {
        return 0;
    }
    return FUN_00591654(param_1, r4) ^ 1;
}
