// armcc: 4.1
// 0x5C8A70. Stores the address of 0x6D41BC in the object's first word, calls
// FUN_0012e020, then tail-calls FUN_00179844. A table address written to +0
// first is the shape of a destructor resetting its vtable before the base
// class teardown; not confirmed, the classes are not identified yet.
extern "C" int DAT_006d41bc;
extern "C" void FUN_0012e020(void* self);
extern "C" void FUN_00179844(void* self);

extern "C" void FUN_005c8a70(int** self)
{
    *self = &DAT_006d41bc;
    FUN_0012e020(self);
    FUN_00179844(self);
}
