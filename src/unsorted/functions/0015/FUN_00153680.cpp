// Same code as FUN_0049b3cc (src/unsorted/functions/0049/FUN_0049b3cc.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x153680: drops `self` and forwards one argument to the next function,
// 0x49B3D4 (the tail call became a nop, see FUN_0049b3f4).
extern "C" int FUN_00153688(int a);

extern "C" int FUN_00153680(void* self, int a)
{
    return FUN_00153688(a);
}
