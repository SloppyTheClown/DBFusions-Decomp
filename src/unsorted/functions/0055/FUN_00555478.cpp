// Same code as FUN_00147908 (src/unsorted/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x555478: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_0013d21c(void* object, int arg1, int arg2, int arg3);

extern "C" void FUN_00555478(void* object, int arg1, int arg2, int arg3) { FUN_0013d21c(object, arg1, arg2, arg3); }
