// Same code as FUN_003e4e2c (src/unsorted/functions/003e/FUN_003e4e2c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x577E10: calls 0x3E4D4C on the object and returns the object (ctor/dtor
// shape).
extern "C" void FUN_00577ce0(void* self);

extern "C" void* FUN_00577e10(void* self)
{
    FUN_00577ce0(self);
    return self;
}
