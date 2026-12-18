// Same code as FUN_004f5bb8 (src/unsorted/functions/004f/FUN_004f5bb8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x1E8710: passes 0x4F562C(self) and the second argument on to the next
// function, 0x4F5BD0 (the tail call became a nop).
extern "C" int FUN_001f6494(void* self);
extern "C" int FUN_001e8728(int value, int b);

extern "C" int FUN_001e8710(void* self, int b)
{
    return FUN_001e8728(FUN_001f6494(self), b);
}
