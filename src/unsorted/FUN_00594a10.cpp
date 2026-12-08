// 0x594A10: float at +0x0C of 0x18-byte entry [index]; entries assumed at +0xEE8
// (base + index*0x18 + 0xEF4 is all the code shows).
struct Entry_00594a10 {
    float unknown_00[3];
    float value_0c;  // +0x0C
    float unknown_10[2];
};
struct Object_00594a10 {
    char unknown_00[0xee8];
    Entry_00594a10 entries[1];  // +0xEE8
};
extern "C" float FUN_00594a10(Object_00594a10* object, int index) {
    return object->entries[index].value_0c;
}
