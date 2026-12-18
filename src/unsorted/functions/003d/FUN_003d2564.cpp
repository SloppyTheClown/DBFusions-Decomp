// 0x3D2564: if the int at +0x18 is non-zero, call FUN_001257f4(value, 0xb, 0)
// when the byte at +0x40 is zero, then set that byte to 1.
struct Obj_3d2564 {
    int unknown_00[6];      // 0x00-0x17
    int field_18;           // +0x18
    char pad_1c[0x24];      // 0x1C-0x3F
    unsigned char field_40; // +0x40
};

extern "C" void FUN_001257f4(int a, int b, int c);

extern "C" void FUN_003d2564(Obj_3d2564* obj) {
    if (obj->field_18 != 0) {
        if (obj->field_40 == 0) {
            FUN_001257f4(obj->field_18, 0xb, 0);
        }
        obj->field_40 = 1;
    }
}
