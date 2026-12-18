// Same code as FUN_00516f34 (src/unsorted/functions/0051/FUN_00516f34.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x559E48: sets the vtable (0x6DEEE8), runs FUN_00516a10 on the member at +0x20,
// then on the pointer it returns minus 0x20 (this object again, as retail computes it).
struct Member_00559e48 { int unknown_00; };
struct Object_00559e48 {
    void* vtable;
    int unknown_04[7];
    Member_00559e48 member_20;  // +0x20
};
extern "C" int DAT_006deee8;
extern "C" Member_00559e48* FUN_00516a10(Member_00559e48* member);
extern "C" void FUN_00559e48(Object_00559e48* object) {
    object->vtable = &DAT_006deee8;
    Member_00559e48* member = FUN_00516a10(&object->member_20);
    FUN_00516a10((Member_00559e48*)((char*)member - 0x20));  // lint-ok: the member ctor returns its this; retail recovers the object from it
}
