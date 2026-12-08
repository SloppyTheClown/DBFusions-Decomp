// 0x41AB24: sets the float at +0x3C of entry [index] (0x58-byte entries
// starting at +0x58 of the object).
struct Entry_41ab24 {
    char unknown_00[0x3c];
    float value;            // +0x3C
    char unknown_40[0x18];
};                          // 0x58 bytes

struct Obj_41ab24 {
    char unknown_0000[0x58];
    Entry_41ab24 entries[1]; // count unknown
};

extern "C" void FUN_0041ab24(Obj_41ab24* object, int index, float value) {
    object->entries[index].value = value;
}
