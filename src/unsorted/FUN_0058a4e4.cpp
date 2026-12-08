// 0x58A4E4: address of entry `index` in a table of 8-byte entries at +0x44.
struct Entry_58a4e4 {
    int first;
    int second;
};
struct Obj_58a4e4 {
    char unknown_00[0x44];
    Entry_58a4e4 entries[1];  // count unknown
};
extern "C" Entry_58a4e4* FUN_0058a4e4(Obj_58a4e4* obj, int index) {
    return &obj->entries[index];
}
