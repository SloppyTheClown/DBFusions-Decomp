// 0x4704A8: byte at +0x0A of 0x54-byte entry [index]; entries assumed at +0xA8
// (base + index*0x54 + 0xB2 is all the code shows).
struct Entry_004704a8 {
    char unknown_00[0xa];
    unsigned char value_0a;  // +0x0A
    char unknown_0b[0x49];
};
struct Object_004704a8 {
    char unknown_00[0xa8];
    Entry_004704a8 entries[1];  // +0xA8
};
extern "C" unsigned char FUN_004704a8(Object_004704a8* object, int index) {
    return object->entries[index].value_0a;
}
