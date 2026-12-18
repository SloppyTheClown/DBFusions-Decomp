// Same code as FUN_003e4e2c (src/unsorted/functions/003e/FUN_003e4e2c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x2ABC90: calls 0x3E4D4C on the object and returns the object (ctor/dtor
// shape).
extern "C" void FUN_00599878(void* self);

extern "C" void* FUN_002abc90(void* self)
{
    FUN_00599878(self);
    return self;
}
