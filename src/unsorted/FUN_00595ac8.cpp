// 0x595AC8: returns 1 if the int at +0x120 is zero, else 0.
struct FieldObject_595ac8 {
    int unknown_00[72];  // padding: 0x00..0x11F
    int value;           // +0x120
};

extern "C" bool FUN_00595ac8(FieldObject_595ac8* obj) {
    return obj->value == 0;
}
