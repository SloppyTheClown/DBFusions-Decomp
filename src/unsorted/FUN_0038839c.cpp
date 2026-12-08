// 0x38839c: deleting destructor of a class with a second base at +0x88. Primary
// vtable 0x6d8f84, the second base's vtable 0x48 bytes into it; the 2-entry
// array at +0x4504 (0x310 bytes each) through 0x100378 with 0x387270;
// then the base destructor 0x3F4C5C and the object is freed.
struct Object_38839c {
    void* vtable;
    char unknown_004[0x84];
    void* vtable_88;
    char unknown_08c[0x4504 - 0x8c];
    char entries_4504[2][0x310];
};
extern "C" void FUN_00100378(void* array, void (*apply)(), int entry_size, int count);
extern "C" void FUN_00387270();
extern "C" void* FUN_003f4c5c(void* self);  // base destructor, returns this
extern "C" char DAT_006d8f84[];

extern "C" void FUN_0038839c(Object_38839c* self) {
    char* vtables = DAT_006d8f84;
    self->vtable_88 = vtables + 0x48;
    self->vtable = vtables;
    FUN_00100378(self->entries_4504, FUN_00387270, 0x310, 2);
    operator delete(FUN_003f4c5c(self));
}
