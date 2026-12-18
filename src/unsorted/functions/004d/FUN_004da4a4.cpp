// 0x4DA4A4: if byte at +0x4C is 1 or 2, zero the halfword at +0x48 and store
// 2 at +0x4A; otherwise store 5 at +0x4A. Returns 0.

struct Obj_4da4a4 {
    char pad_00[0x48];
    unsigned short field_48;
    unsigned char field_4a;
    unsigned char field_4b;
    unsigned char field_4c;
};

extern "C" int FUN_004da4a4(Obj_4da4a4* obj) {
    unsigned char c = obj->field_4c;
    if (c == 1 || c == 2) {
        obj->field_48 = 0;
        obj->field_4a = 2;
    } else {
        obj->field_4a = 5;
    }
    return 0;
}
