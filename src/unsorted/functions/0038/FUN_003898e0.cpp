extern "C" int FUN_00303144(int param_2, const char* str);
extern "C" int FUN_00128c5c(int param_2);

extern "C" int FUN_003898e0(int param_1, int param_2) {
    int result = 0;
    int temp;
    if (param_2 != 0) {
        temp = FUN_00303144(param_2, "0");
        if (temp != 0) {
            result = FUN_00128c5c(param_2);
        }
    }
    return result;
}
