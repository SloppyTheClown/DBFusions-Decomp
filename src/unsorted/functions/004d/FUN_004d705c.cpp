struct Object_4d705c {
    char unknown_00[0x48];
    short value_48;
    unsigned char flag_4a;
};

extern "C" void* DAT_006fed9c;
extern "C" int FUN_002ffe6c(int a, void* b);

extern "C" int FUN_004d705c(Object_4d705c* obj) {
    int sum = FUN_002ffe6c(0x3c, DAT_006fed9c) + obj->value_48;
    short s = (short)sum;
    obj->value_48 = s;
    if (s >= 0) {
        obj->flag_4a = 5;
    }
    return 0;
}
