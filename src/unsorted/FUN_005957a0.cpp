// 0x5957A0: returns the 32-bit value pointed to by the field at +0x1C0,
// or 0 when that field is null.

struct Struct_005957a0 {
    int unknown_00[112];  // 0x000..0x1BC
    int* field_1c0;       // +0x1C0
};

extern "C" int FUN_005957a0(Struct_005957a0* obj) {
    if (obj->field_1c0 != 0) {
        return *obj->field_1c0;
    }
    return 0;
}
