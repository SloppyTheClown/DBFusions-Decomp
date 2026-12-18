extern "C" int DAT_006fcea0;

extern "C" void FUN_0041aab8(int object);
extern "C" void FUN_0038b778(int value, int arg);

struct Ptr18_003f2acc {
    char unknown_0000[0x2a0c];
    int value;
};

struct Obj_003f2acc {
    int pad_00[6];
    Ptr18_003f2acc* ptr_18;
    int pad_1c[26];
    unsigned char flag_84;
};

extern "C" void FUN_003f2acc(Obj_003f2acc* obj) {
    if (DAT_006fcea0 != 0) {
        FUN_0041aab8(DAT_006fcea0);
    }
    FUN_0038b778(obj->ptr_18->value, 0);
    FUN_0038b778(obj->ptr_18->value, 5);
    obj->flag_84 = (unsigned char)(obj->flag_84 | 0x40);
}
