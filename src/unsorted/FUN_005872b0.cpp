// 0x5872B0: address of entry `index` in a table of 8-byte entries at +0x28.
struct Entry_5872b0 {
    int first;
    int second;
};
struct Obj_5872b0 {
    char unknown_00[0x28];
    Entry_5872b0 entries[1];  // count unknown
};
extern "C" Entry_5872b0* FUN_005872b0(Obj_5872b0* obj, int index) {
    return &obj->entries[index];
}
