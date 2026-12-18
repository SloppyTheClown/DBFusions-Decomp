// Same code as FUN_00147908 (libs/unsorted/src/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x5b5ad0: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_005b5ad4(void* object, float farg0, float farg1);

extern "C" void FUN_005b5ad0(void* object, float farg0, float farg1) { FUN_005b5ad4(object, farg0, farg1); }
