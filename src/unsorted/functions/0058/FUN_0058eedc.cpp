// Same code as FUN_00147908 (src/unsorted/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x58eedc: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_0058eee0(void* table, int arg1);

extern "C" void FUN_0058eedc(void* table, int arg1) { FUN_0058eee0(table, arg1); }
