// Same code as FUN_00321cd8 (libs/unsorted/src/FUN_00321cd8.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x31789C. Constructor shape: runs the base constructor FUN_0017c9b4 (which
// hands `this` back in r0, as armcc constructors do), clears +0x40, writes the
// vtable 0x6D7C78 into +0x0 and returns `this` (retail: r0 from the call is
// used and returned unchanged). The class is not identified yet; written as a
// C function until the class hierarchy is known.
struct Object321cd8 {
    const void* vtable;     // +0x00
    int unknown_04[15];
    int field_40;           // +0x40, cleared here
};

extern "C" int DAT_006d78d4;  // vtable of this class (assumed from its use)
extern "C" Object321cd8* FUN_0017c9b4(Object321cd8* self);

extern "C" Object321cd8* FUN_0031789c(Object321cd8* self)
{
    self = FUN_0017c9b4(self);
    self->field_40 = 0;
    self->vtable = &DAT_006d78d4;
    return self;
}
