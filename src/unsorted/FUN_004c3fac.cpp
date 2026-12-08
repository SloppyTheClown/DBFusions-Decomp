// 0x4C3FAC: zeroes eleven int fields at offsets 0x04..0x2C (0x2C first).
struct ZeroTarget_4c3fac {
    int pad_00;
    int field_04;
    int field_08;
    int field_0c;
    int field_10;
    int field_14;
    int field_18;
    int field_1c;
    int field_20;
    int field_24;
    int field_28;
    int field_2c;
};

extern "C" void FUN_004c3fac(ZeroTarget_4c3fac* obj) {
    obj->field_2c = 0;
    obj->field_04 = 0;
    obj->field_08 = 0;
    obj->field_0c = 0;
    obj->field_10 = 0;
    obj->field_14 = 0;
    obj->field_18 = 0;
    obj->field_1c = 0;
    obj->field_20 = 0;
    obj->field_24 = 0;
    obj->field_28 = 0;
}
