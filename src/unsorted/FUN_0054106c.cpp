struct S_0054106c {
    char pad_00[0x2ec];
    int field_2ec;
    char pad_2f0[0x44c];
    int field_73c;
};

extern "C" void FUN_0054106c(S_0054106c* obj, int value) {
    obj->field_73c = value;
    obj->field_2ec = value;
}
