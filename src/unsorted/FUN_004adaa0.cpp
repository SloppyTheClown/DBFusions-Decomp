// Same code as FUN_00147908 (src/unsorted/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4adaa0: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_0030089c(void* object);

extern "C" void FUN_004adaa0(void* object) { FUN_0030089c(object); }
