// 0x4F5BB8: passes 0x4F562C(self) and the second argument on to the next
// function, 0x4F5BD0 (the tail call became a nop).
extern "C" int FUN_004f562c(void* self);
extern "C" int FUN_004f5bd0(int value, int b);

extern "C" int FUN_004f5bb8(void* self, int b)
{
    return FUN_004f5bd0(FUN_004f562c(self), b);
}
