// Same code as FUN_0049b3f4 (src/unsorted/functions/0049/FUN_0049b3f4.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x1535E8: drops `self` and forwards the other two arguments to 0x49B400.
// Retail ends in `mov r0, r0`: armlink turned the tail call `b 0x49B400`
// (the next function) into a nop.
extern "C" int FUN_001535f4(int a, int b);

extern "C" int FUN_001535e8(void* self, int a, int b)
{
    return FUN_001535f4(a, b);
}
