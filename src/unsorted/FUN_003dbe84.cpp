// 0x3DBE84: returns 1 iff the int at +0x2C is non-zero and the byte at +0x34 is zero.
struct Obj_3dbe84 {
    int pad0[11];      // 0x00..0x2B
    int field_2c;      // +0x2C
    char pad30[4];     // 0x30..0x33
    unsigned char field_34;  // +0x34
};

extern "C" int FUN_003dbe84(Obj_3dbe84* obj) {
    if (obj->field_2c == 0 || obj->field_34 != 0) {
        return 0;
    }
    return 1;
}
