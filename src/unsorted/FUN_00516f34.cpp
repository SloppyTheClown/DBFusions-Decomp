// 0x516F34: sets the vtable (0x6DEEE8), runs FUN_00516a10 on the member at +0x20,
// then on the pointer it returns minus 0x20 (this object again, as retail computes it).
struct Member_00516f34 { int unknown_00; };
struct Object_00516f34 {
    void* vtable;
    int unknown_04[7];
    Member_00516f34 member_20;  // +0x20
};
extern "C" int DAT_006deee8;
extern "C" Member_00516f34* FUN_00516a10(Member_00516f34* member);
extern "C" void FUN_00516f34(Object_00516f34* object) {
    object->vtable = &DAT_006deee8;
    Member_00516f34* member = FUN_00516a10(&object->member_20);
    FUN_00516a10((Member_00516f34*)((char*)member - 0x20));  // lint-ok: the member ctor returns its this; retail recovers the object from it
}
