struct S_5883a4 {
    int pad_00;
    unsigned int field_04;
};

extern "C" bool FUN_005883a4(S_5883a4* obj) {
    unsigned int v = obj->field_04 & 0xF0FFFFFFu;
    return v == 1u || v == 0x60000u;
}
