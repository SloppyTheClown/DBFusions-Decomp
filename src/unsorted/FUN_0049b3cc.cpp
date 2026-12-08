// 0x49B3CC: drops `self` and forwards one argument to the next function,
// 0x49B3D4 (the tail call became a nop, see FUN_0049b3f4).
extern "C" int FUN_0049b3d4(int a);

extern "C" int FUN_0049b3cc(void* self, int a)
{
    return FUN_0049b3d4(a);
}
