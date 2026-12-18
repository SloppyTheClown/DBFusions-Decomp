// Same code as FUN_00147908 (libs/unsorted/src/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x30177c: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_00301780(void* object, int arg1, int arg2);

extern "C" void FUN_0030177c(void* object, int arg1, int arg2) { FUN_00301780(object, arg1, arg2); }
