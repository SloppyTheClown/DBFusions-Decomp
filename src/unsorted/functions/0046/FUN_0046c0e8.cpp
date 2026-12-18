// 0x46C0E8: sets both bytes of entry `index` in a table of 2-byte entries at +0x980.
struct Entry_46c0e8 {
    unsigned char first;
    unsigned char second;
};
struct Obj_46c0e8 {
    char unknown_000[0x980];
    Entry_46c0e8 entries[1];  // count unknown
};
extern "C" void FUN_0046c0e8(Obj_46c0e8* obj, int index, unsigned char first, unsigned char second) {
    obj->entries[index].first = first;
    obj->entries[index].second = second;
}
