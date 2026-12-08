// 0x4F5E90: stores two ints at +0x74 and +0x78.
struct S_004f5e90 {
    int unknown_00[29];
    int field_74;
    int field_78;
};

extern "C" void FUN_004f5e90(S_004f5e90* obj, int value_74, int value_78) {
    obj->field_74 = value_74;
    obj->field_78 = value_78;
}
