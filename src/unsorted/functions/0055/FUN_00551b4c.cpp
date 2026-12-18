// 0x551B4C: looks like a deleting destructor: sets the vtable
// (DAT_006dfd14), releases the member at +0x218 when set (FUN_005398e8 gets
// it in r0), runs the base destructor FUN_00545bf4 (returns this) and
// tail-calls FUN_0030089c on its result (operator delete, unconfirmed).
struct Object551b4c {
    const void* vtable;           // +0x000
    int unknown_004[133];         // 0x004-0x217
    void* member_218;             // +0x218
};

extern "C" const int DAT_006dfd14;  // vtable
extern "C" void FUN_005398e8(void* member);
extern "C" Object551b4c* FUN_00545bf4(Object551b4c* self);
extern "C" void FUN_0030089c(void* memory);

extern "C" void FUN_00551b4c(Object551b4c* self)
{
    self->vtable = &DAT_006dfd14;
    if (self->member_218 != 0)
        FUN_005398e8(self->member_218);
    FUN_0030089c(FUN_00545bf4(self));
}
