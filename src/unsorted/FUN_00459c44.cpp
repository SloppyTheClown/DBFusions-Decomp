// 0x459C44: value_28 of 0x2C-byte entry [index]; entries assumed at +0x1340
// (base + index*0x2C + 0x1368 is all the code shows).
struct Entry_00459c44 {
    int unknown_00[10];
    int value_28;  // +0x28
};
struct Object_00459c44 {
    char unknown_00[0x1340];
    Entry_00459c44 entries[1];  // +0x1340
};
extern "C" int FUN_00459c44(Object_00459c44* object, int index) {
    return object->entries[index].value_28;
}
