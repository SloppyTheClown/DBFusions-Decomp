extern "C" int FUN_00479ba4(void *self, int id);

extern "C" int FUN_0047a87c(void *self, int param_2, int param_3) {
    int ret = FUN_00479ba4(self, 7);
    if (ret != 0 && param_3 < param_2) {
        param_3 = param_2;
    }
    return param_3;
}
