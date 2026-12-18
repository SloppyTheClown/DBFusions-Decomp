// 0x5782B8: sets the two ints at +0x28 and +0x2C of the object.
struct Obj {
    char pad_00[0x28];
    int field_28;
    int field_2c;
};

extern "C" void FUN_005782b8(Obj* obj, int value_28, int value_2c) {
    obj->field_28 = value_28;
    obj->field_2c = value_2c;
}
