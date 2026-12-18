extern "C" int FUN_004f77f8(int value);

extern "C" int FUN_00461ce4(int* param) {
    int value = *param;
    if (value == -1) return 0;
    return FUN_004f77f8(value);
}
