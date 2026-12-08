// 0x3aa0bc: deleting destructor of a class with a second base at +0x88. Primary
// vtable 0x6d9d38, the second base's vtable 0x48 bytes into it; the 2-entry
// array at +0x45ec (0x224 bytes each) through 0x100378 with 0x3a9f4c;
// then the base destructor 0x3F4C5C and the object is freed.
struct Object_3aa0bc {
    void* vtable;
    char unknown_004[0x84];
    void* vtable_88;
    char unknown_08c[0x45ec - 0x8c];
    char entries_45ec[2][0x224];
};
extern "C" void FUN_00100378(void* array, void (*apply)(), int entry_size, int count);
extern "C" void FUN_003a9f4c();
extern "C" void* FUN_003f4c5c(void* self);  // base destructor, returns this
extern "C" char DAT_006d9d38[];

extern "C" void FUN_003aa0bc(Object_3aa0bc* self) {
    char* vtables = DAT_006d9d38;
    self->vtable_88 = vtables + 0x48;
    self->vtable = vtables;
    FUN_00100378(self->entries_45ec, FUN_003a9f4c, 0x224, 2);
    operator delete(FUN_003f4c5c(self));
}
