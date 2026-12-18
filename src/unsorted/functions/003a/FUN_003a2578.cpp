// 0x3A2578: an inlined C++ constructor. vtable 0x6D9A58, word +4 cleared,
// +8 = the argument; five 0x6C-byte entries at +0xC built by 0x1FECFC through
// the array helper 0x1001CC, which returns the array; the byte after them
// (+0x228) is cleared through that pointer and the object is found from it.
struct Entries_3a2578 {
    char entries[5][0x6c];
    unsigned char flag_21c;
};
struct Object_3a2578 {
    void* vtable;
    int field_04;
    int field_08;
    Entries_3a2578 entries_0c;
};
extern "C" Entries_3a2578* FUN_001001cc(void* array, void (*construct)(), int entry_size, int count);
extern "C" void FUN_001fecfc();
extern "C" int DAT_006d9a58;

extern "C" Object_3a2578* FUN_003a2578(Object_3a2578* self, int arg) {
    self->vtable = &DAT_006d9a58;
    self->field_04 = 0;
    self->field_08 = arg;
    Entries_3a2578* entries = FUN_001001cc(&self->entries_0c, FUN_001fecfc, 0x6c, 5);
    entries->flag_21c = 0;
    return (Object_3a2578*)((char*)entries - 0xc);  // lint-ok: containing object of entries_0c
}
