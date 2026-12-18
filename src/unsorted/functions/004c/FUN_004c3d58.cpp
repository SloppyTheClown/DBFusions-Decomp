// Same code as FUN_0050292c (src/unsorted/functions/0050/FUN_0050292c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4C3D58. Logical not of FUN_00170488's result (retail: `cmp r0, #0`,
// `moveq #1`, `movne #0`). Neither function is identified yet.
extern "C" int FUN_00170488(int key);

extern "C" bool FUN_004c3d58(int key)
{
    return FUN_00170488(key) == 0;
}
