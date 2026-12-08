// 0x593DCC: first int of entry [group][slot]: 0x7C-byte entries, 64 per 0x1F00-byte
// group, starting at +0x450.
struct Entry_00593dcc {
    int value_00;
    int unknown_04[30];
};
struct Object_00593dcc {
    char unknown_00[0x450];
    Entry_00593dcc entries[1][64];  // +0x450
};
extern "C" int FUN_00593dcc(Object_00593dcc* object, int group, int slot) {
    return object->entries[group][slot].value_00;
}
