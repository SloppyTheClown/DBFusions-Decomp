// Same code as FUN_00147908 (libs/unsorted/src/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x1cc6f8: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_001b303c();

extern "C" void FUN_001cc6f8() { FUN_001b303c(); }
