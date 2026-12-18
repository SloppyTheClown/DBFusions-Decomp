// Same code as FUN_00147908 (src/unsorted/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x5553bc: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_00555f94(int idx, void* dst, int max);

extern "C" void FUN_005553bc(int idx, void* dst, int max) { FUN_00555f94(idx, dst, max); }
