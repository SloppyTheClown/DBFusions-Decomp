// 0x469E40: returns 1 when the int at +0x10 is >= 0, the int at +0x68 is
// non-zero, and the unsigned char at +0x80 is zero; otherwise 0.

struct Obj_469e40 {
    int pad0[4];      // 0x00-0x0F
    int field_10;     // +0x10
    int pad1[21];     // 0x14-0x67
    int field_68;     // +0x68
    int pad2[5];      // 0x6C-0x7F
    unsigned char field_80;  // +0x80
};

extern "C" int FUN_00469e40(Obj_469e40* obj) {
    if (obj->field_10 < 0 || obj->field_68 == 0 || obj->field_80 != 0) {
        return 0;
    }
    return 1;
}
