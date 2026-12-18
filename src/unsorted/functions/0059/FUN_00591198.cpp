// Same code as FUN_004f5bb8 (src/unsorted/functions/004f/FUN_004f5bb8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x591198: passes 0x4F562C(self) and the second argument on to the next
// function, 0x4F5BD0 (the tail call became a nop).
extern "C" int FUN_00422ef0(void* self);
extern "C" int FUN_0058fe18(int value, int b);

extern "C" int FUN_00591198(void* self, int b)
{
    return FUN_0058fe18(FUN_00422ef0(self), b);
}
