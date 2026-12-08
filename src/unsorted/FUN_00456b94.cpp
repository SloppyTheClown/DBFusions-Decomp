struct Object_456b94 {
    char padding[0x1624];
    unsigned int value;
};

extern "C" unsigned int FUN_00456b94(Object_456b94* obj, int param_2) {
    unsigned int uVar1 = obj->value;
    if (param_2 != 0 && uVar1 > 0xa) {
        uVar1 = 0xa;
    }
    return uVar1;
}
