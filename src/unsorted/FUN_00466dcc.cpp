struct FUN_00466dcc_Object {
    char pad_000[0x8d8];
    int value_8d8;
};

extern "C" void FUN_00466dcc(FUN_00466dcc_Object* obj) {
    obj->value_8d8 = obj->value_8d8 + 1;
}
