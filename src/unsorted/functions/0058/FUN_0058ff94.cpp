// 0x58FF94: address of 0x14-byte record [index] of the array at +0x98.
struct Record_0058ff94 { int unknown_00[5]; };
struct Object_0058ff94 {
    int unknown_00[38];
    Record_0058ff94* records;  // +0x98
};
extern "C" Record_0058ff94* FUN_0058ff94(Object_0058ff94* object, int index) {
    return &object->records[index];
}
