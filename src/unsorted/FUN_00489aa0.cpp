// 0x489AA0: address of 0x158-byte entry [index] of the array at +0x2244.
struct Entry_00489aa0 { int unknown_00[0x158 / 4]; };
struct Object_00489aa0 {
    char unknown_00[0x2244];
    Entry_00489aa0 entries[1];  // +0x2244
};
extern "C" Entry_00489aa0* FUN_00489aa0(Object_00489aa0* object, signed char index) {
    return &object->entries[index];
}
