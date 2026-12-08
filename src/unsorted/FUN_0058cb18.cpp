// 0x58CB18: address of 0xD8-byte record [index] of the array at +0x74.
struct Record_0058cb18 { int unknown_00[0xd8 / 4]; };
struct Object_0058cb18 {
    int unknown_00[29];
    Record_0058cb18* records;  // +0x74
};
extern "C" Record_0058cb18* FUN_0058cb18(Object_0058cb18* object, int index) {
    return &object->records[index];
}
