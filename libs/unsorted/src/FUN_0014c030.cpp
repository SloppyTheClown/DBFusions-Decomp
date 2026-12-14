// Same code as FUN_001985bc (libs/unsorted/src/FUN_001985bc.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x14C030. Writes the address of the global at 0x6D8014 through the out
// pointer (retail: one literal, one `str`). Likely a "get instance" or vtable
// setter; the global is not identified yet.
extern "C" int DAT_006d74cc;

extern "C" void FUN_0014c030(int** out)
{
    *out = &DAT_006d74cc;
}
