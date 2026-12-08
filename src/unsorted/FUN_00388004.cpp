// 0x388004: an inlined C++ constructor. vtable 0x6D8F74; the member at +0x20
// gets vtable 0x6D8F64 (its inlined constructor returns it, and the array
// right after it is reached from that); then 128 entries of 0xC bytes at +0x28
// are built by 0x387874 through the array helper 0x100378.
struct Member20_388004 {
    void* vtable;
    char unknown_04[4];
};
struct Object_388004 {
    void* vtable;
    char unknown_04[0x1c];
    Member20_388004 member_20;
    char entries_28[0x80][0xc];
};
extern "C" void FUN_00100378(void* array, void (*construct)(), int entry_size, int count);
extern "C" void FUN_00387874();
extern "C" int DAT_006d8f74;
extern "C" int DAT_006d8f64;
static inline Member20_388004* construct_member(Member20_388004* member) {
    member->vtable = &DAT_006d8f64;
    return member;
}
extern "C" Object_388004* FUN_00388004(Object_388004* self) {
    self->vtable = &DAT_006d8f74;
    FUN_00100378(construct_member(&self->member_20) + 1, FUN_00387874, 0xc, 0x80);
    return self;
}
