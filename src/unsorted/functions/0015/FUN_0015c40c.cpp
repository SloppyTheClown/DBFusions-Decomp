// Same code as FUN_0049b3cc (src/unsorted/functions/0049/FUN_0049b3cc.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x15C40C: drops `self` and forwards one argument to the next function,
// 0x49B3D4 (the tail call became a nop, see FUN_0049b3f4).
extern "C" int FUN_0015c414(int a);

extern "C" int FUN_0015c40c(void* self, int a)
{
    return FUN_0015c414(a);
}
