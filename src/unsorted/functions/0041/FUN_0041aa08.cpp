// 0x41AA08: float at +0x3C of 0x58-byte entry [index]; the entries start at +0x58
// (assumed header size: base + index*0x58 + 0x94 is all the code shows).
struct Entry_0041aa08 {
    float unknown_00[15];
    float value_3c;  // +0x3C
    float unknown_40[6];
};
struct Object_0041aa08 {
    char unknown_00[0x58];
    Entry_0041aa08 entries[1];  // +0x58
};
extern "C" float FUN_0041aa08(Object_0041aa08* object, int index) {
    return object->entries[index].value_3c;
}
