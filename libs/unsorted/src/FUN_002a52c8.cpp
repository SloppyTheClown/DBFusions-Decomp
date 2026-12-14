// Same code as FUN_00147908 (libs/unsorted/src/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x2a52c8: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_0015e184();

extern "C" void FUN_002a52c8() { FUN_0015e184(); }
