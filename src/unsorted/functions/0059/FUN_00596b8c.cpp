extern "C" int* FUN_00596bc4(int* param_1, int param_2, int param_4);

extern "C" int FUN_00596b8c(int* param_1, int param_2, int* param_3, int param_4) {
    int* ret = FUN_00596bc4(param_1, param_2, param_4);
    if (ret == 0) return 0;
    if (param_3 != 0) *param_3 = ret[1];
    return *param_1 + *ret;
}
