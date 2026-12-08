// 0x56D040: if the int at +0x04 equals 2, store the byte argument at +0x14
// and reset the int at +0x04 to 0.
struct Obj_56d040 {
    int unknown_00;
    int field_04;
    unsigned char pad_08[0x0c];
    unsigned char field_14;
};

extern "C" void FUN_0056d040(Obj_56d040* obj, unsigned char value) {
    if (obj->field_04 == 2) {
        obj->field_14 = value;
        obj->field_04 = 0;
    }
}
