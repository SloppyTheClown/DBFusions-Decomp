// Same code as FUN_003e4e2c (src/unsorted/FUN_003e4e2c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x411BB0: calls 0x3E4D4C on the object and returns the object (ctor/dtor
// shape).
extern "C" void FUN_00411810(void* self);

extern "C" void* FUN_00411bb0(void* self)
{
    FUN_00411810(self);
    return self;
}
