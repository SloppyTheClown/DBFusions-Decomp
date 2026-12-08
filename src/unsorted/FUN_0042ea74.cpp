// 0x2EA74: checks the unsigned short at +0x146; if it equals 0x202, returns
// the int at +0x148, otherwise returns 0.
struct Object_42ea74 {
    char unknown_00[0x146];
    unsigned short field_146;
    int field_148;
};

extern "C" int FUN_0042ea74(Object_42ea74* obj) {
    if (obj->field_146 == 0x202) {
        return obj->field_148;
    }
    return 0;
}
