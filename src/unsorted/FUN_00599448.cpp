struct S_599448 {
    unsigned char pad_00;
    unsigned short field_02;
};

extern "C" int FUN_00599448(S_599448* obj) {
    return obj->field_02 <= 0x270e ? 1 : 0;
}
