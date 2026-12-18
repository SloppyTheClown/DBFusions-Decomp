// Same code as FUN_00147908 (libs/unsorted/src/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x15de6c: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_0015de70(void* object, unsigned int arg1);

extern "C" void FUN_0015de6c(void* object, unsigned int arg1) { FUN_0015de70(object, arg1); }
