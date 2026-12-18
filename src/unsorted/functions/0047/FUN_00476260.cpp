struct Obj_476260 {
    char unknown_0000[0x2000];
    char unknown_2000[0x5e5];
    unsigned char value;
};

extern "C" int FUN_00476260(Obj_476260* param_1) {
    unsigned char value = param_1->value;
    return value == 1;
}
