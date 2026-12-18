// Same code as FUN_00147908 (src/unsorted/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x588d1c: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_00587ab4(void* object, float farg0, float farg1, float farg2);

extern "C" void FUN_00588d1c(void* object, float farg0, float farg1, float farg2) { FUN_00587ab4(object, farg0, farg1, farg2); }
