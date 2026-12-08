// 0x50292C. Logical not of FUN_00555a88's result (retail: `cmp r0, #0`,
// `moveq #1`, `movne #0`). Neither function is identified yet.
extern "C" int FUN_00555a88();

extern "C" bool FUN_0050292c()
{
    return FUN_00555a88() == 0;
}
