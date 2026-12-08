// 0x4C2044: returns the 4-byte field at +0x10 of the object stored in
// DAT_006fbf84, or 0 if that object pointer is null.

struct Object_4c2044 {
    char pad[0x10];
    int field;
};

extern "C" Object_4c2044* DAT_006fbf84;

extern "C" int FUN_004c2044() {
    Object_4c2044* p = DAT_006fbf84;
    if (p != 0) {
        return p->field;
    }
    return 0;
}
