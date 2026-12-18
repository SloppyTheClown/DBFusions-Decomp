// Same code as FUN_003e4e2c (src/unsorted/functions/003e/FUN_003e4e2c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x411BB0: calls 0x3E4D4C on the object and returns the object (ctor/dtor
// shape).
extern "C" void FUN_00411810(void* self, void* arg1);

extern "C" void* FUN_00411bb0(void* self, void* arg1)
{
    FUN_00411810(self, arg1);
    return self;
}
