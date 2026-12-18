// 0x3A0774: returns 1 only when the int at +0x18 is non-zero and the char at
// +0x2c is 2, 3, 4 or 5; otherwise returns 0.
struct S_3a0774 {
    int pad_00[6];
    int field_18;
    int pad_1c[4];
    unsigned char field_2c;
};

extern "C" int FUN_003a0774(S_3a0774* obj) {
    if (obj->field_18 == 0) return 0;
    unsigned char c = obj->field_2c;
    if (c == 2 || c == 3) return 1;
    if (c == 4 || c == 5) return 1;
    return 0;
}
