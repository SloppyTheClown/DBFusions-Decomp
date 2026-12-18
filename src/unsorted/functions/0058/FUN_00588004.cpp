// Same code as FUN_004f5bb8 (src/unsorted/functions/004f/FUN_004f5bb8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x588004: passes 0x4F562C(self) and the second argument on to the next
// function, 0x4F5BD0 (the tail call became a nop).
extern "C" int FUN_0017047c(void* self);
extern "C" int FUN_0058801c(int value, int b);

extern "C" int FUN_00588004(void* self, int b)
{
    return FUN_0058801c(FUN_0017047c(self), b);
}
