// Same code as FUN_0050292c (src/unsorted/functions/0050/FUN_0050292c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x502944. Logical not of FUN_00555b58's result (retail: `cmp r0, #0`,
// `moveq #1`, `movne #0`). Neither function is identified yet.
extern "C" int FUN_00555b58();

extern "C" bool FUN_00502944()
{
    return FUN_00555b58() == 0;
}
