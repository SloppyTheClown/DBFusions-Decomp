// 0x4B3CDC: stores the argument into the object pointed to by the global
// pointer, if that pointer is non-null.
struct Obj_4b3cdc {
    char pad[0x8c];
    int value;
};

extern "C" Obj_4b3cdc* DAT_006fbefc;

extern "C" void FUN_004b3cdc(int value) {
    if (DAT_006fbefc != 0) {
        DAT_006fbefc->value = value;
    }
}
