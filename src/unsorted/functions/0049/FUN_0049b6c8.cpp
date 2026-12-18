// Same code as FUN_0049b3f4 (src/unsorted/functions/0049/FUN_0049b3f4.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x49B6C8: drops `self` and forwards the other two arguments to 0x49B400.
// Retail ends in `mov r0, r0`: armlink turned the tail call `b 0x49B400`
// (the next function) into a nop.
extern "C" void FUN_0049b6d4(int a, int b);

extern "C" void FUN_0049b6c8(void* self, int a, int b)
{
    FUN_0049b6d4(a, b);
}
