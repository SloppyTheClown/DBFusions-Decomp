// Same code as FUN_003b5940 (src/unsorted/functions/003b/FUN_003b5940.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3DC2E0: loads the 4-byte value at +0x18 of the object and passes it to
// FUN_00370b6c, then returns 1.

struct Object_3dc2e0 {
    int unknown_00[6];  // 0x00-0x17
    int field_18;       // +0x18
};

extern "C" void FUN_00370b6c(int value);

extern "C" int FUN_003dc2e0(Object_3dc2e0* obj) {
    FUN_00370b6c(obj->field_18);
    return 1;
}
