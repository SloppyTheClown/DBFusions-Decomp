// 0x3B5940: loads the 4-byte value at +0x18 of the object and passes it to
// FUN_00370b6c, then returns 1.

struct Object_3b5940 {
    int unknown_00[6];  // 0x00-0x17
    int field_18;       // +0x18
};

extern "C" void FUN_00370b6c(int value);

extern "C" int FUN_003b5940(Object_3b5940* obj) {
    FUN_00370b6c(obj->field_18);
    return 1;
}
