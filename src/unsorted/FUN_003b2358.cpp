// 0x3B2358: stores 1 at +0x74 when the second argument is non-zero,
// otherwise at +0x78.
struct Object_3b2358 {
    int unknown_00[29];  // padding up to +0x74
    int field_74;        // +0x74
    int field_78;        // +0x78
};

extern "C" void FUN_003b2358(Object_3b2358* obj, int value) {
    if (value != 0) {
        obj->field_74 = 1;
    } else {
        obj->field_78 = 1;
    }
}
