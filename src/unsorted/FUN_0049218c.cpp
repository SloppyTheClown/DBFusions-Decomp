// Same code as FUN_001985bc (src/unsorted/FUN_001985bc.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x49218C. Writes the address of the global at 0x6D8014 through the out
// pointer (retail: one literal, one `str`). Likely a "get instance" or vtable
// setter; the global is not identified yet.
extern "C" int DAT_006dccd8;

extern "C" void FUN_0049218c(int** out)
{
    *out = &DAT_006dccd8;
}
