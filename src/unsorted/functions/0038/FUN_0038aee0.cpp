// 0x38AEE0: stores r1, r2 and 0 at +0x34, +0x38 and +0x3C of the object in r0.

struct Object_0038aee0 {
    int unknown_00[13];  // 0x00..0x2F
    int field_34;        // +0x34
    int field_38;        // +0x38
    int field_3c;        // +0x3C
};

extern "C" void FUN_0038aee0(Object_0038aee0* obj, int value_34, int value_38) {
    obj->field_34 = value_34;
    obj->field_38 = value_38;
    obj->field_3c = 0;
}
