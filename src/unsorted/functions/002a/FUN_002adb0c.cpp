// Same code as FUN_003e4e2c (src/unsorted/functions/003e/FUN_003e4e2c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x2ADB0C: calls 0x3E4D4C on the object and returns the object (ctor/dtor
// shape).
extern "C" void FUN_001946c4(void* self, void* arg1);

extern "C" void* FUN_002adb0c(void* self, void* arg1)
{
    FUN_001946c4(self, arg1);
    return self;
}
