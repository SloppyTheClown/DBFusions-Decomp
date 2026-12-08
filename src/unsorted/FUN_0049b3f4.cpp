// 0x49B3F4: drops `self` and forwards the other two arguments to 0x49B400.
// Retail ends in `mov r0, r0`: armlink turned the tail call `b 0x49B400`
// (the next function) into a nop.
extern "C" int FUN_0049b400(int a, int b);

extern "C" int FUN_0049b3f4(void* self, int a, int b)
{
    return FUN_0049b400(a, b);
}
