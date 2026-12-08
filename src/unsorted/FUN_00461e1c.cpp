// 0x461E1C: returns 0 when the handle at +0x1C is -1 (none), otherwise
// tail-calls FUN_004f77f8 with it.
struct Object461e1c {
    int unknown_00[7];  // 0x00-0x1B
    int handle;         // +0x1C, -1 = none
};

extern "C" int FUN_004f77f8(int handle);

extern "C" int FUN_00461e1c(Object461e1c* object)
{
    int handle = object->handle;
    if (handle == -1)
        return 0;
    return FUN_004f77f8(handle);
}
