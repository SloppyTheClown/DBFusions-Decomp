// 0x3E9C30: deleting destructor. vtable 0x6DC220; the 2-entry array at +0x6F0
// (0x6C bytes each) through 0x100378 with 0x37FFC0; the member at +0x3B0 by
// 0x387270, whose returned `this` leads back to the object for the base
// destructor 0x3F4C5C; then the object is freed.
struct Object_3e9c30 {
    void* vtable;
    char unknown_004[0x3ac];
    char member_3b0[0x6f0 - 0x3b0];
    char entries_6f0[2][0x6c];
};
extern "C" void FUN_00100378(void* array, void (*apply)(), int entry_size, int count);
extern "C" void FUN_0037ffc0();
extern "C" char* FUN_00387270(void* member);
extern "C" void* FUN_003f4c5c(void* self);  // base destructor, returns this
extern "C" int DAT_006dc220;

extern "C" void FUN_003e9c30(Object_3e9c30* self) {
    self->vtable = &DAT_006dc220;
    FUN_00100378(self->entries_6f0, FUN_0037ffc0, 0x6c, 2);
    char* member = FUN_00387270(self->member_3b0);
    operator delete(FUN_003f4c5c(member - 0x3b0));  // lint-ok: containing object of member_3b0
}
