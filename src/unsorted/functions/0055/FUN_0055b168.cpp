// 0x55B168: zeroes out the object (byte at +0x00, ints at +0x04/+0x08/+0x0C/
// +0x10/+0x18), stores the int argument at +0x1C, and writes 0.0f at +0x14
// (loaded from the literal pool).
struct Obj_55b168 {
    unsigned char byte_00;
    char pad_01[3];
    int field_04;
    int field_08;
    int field_0c;
    int field_10;
    float field_14;
    int field_18;
    int field_1c;
};

extern "C" void FUN_0055b168(Obj_55b168* obj, int value) {
    obj->field_1c = value;
    obj->byte_00 = 0;
    obj->field_08 = 0;
    obj->field_04 = 0;
    obj->field_0c = 0;
    obj->field_10 = 0;
    obj->field_14 = 0.0f;
    obj->field_18 = 0;
}
