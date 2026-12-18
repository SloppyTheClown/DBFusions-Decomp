// 0x3E4E2C: calls 0x3E4D4C on the object and returns the object (ctor/dtor
// shape).
extern "C" void FUN_003e4d4c(void* self);

extern "C" void* FUN_003e4e2c(void* self)
{
    FUN_003e4d4c(self);
    return self;
}
