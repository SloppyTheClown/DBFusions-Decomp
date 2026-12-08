// Same code as FUN_001985bc (src/unsorted/FUN_001985bc.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x5780BC. Writes the address of the global at 0x6D8014 through the out
// pointer (retail: one literal, one `str`). Likely a "get instance" or vtable
// setter; the global is not identified yet.
extern "C" int DAT_006e0540;

extern "C" void FUN_005780bc(int** out)
{
    *out = &DAT_006e0540;
}
