// Same code as FUN_00147908 (libs/unsorted/src/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x18c388: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_0018c38c(void* object, void* arg1, int arg2);

extern "C" void FUN_0018c388(void* object, void* arg1, int arg2) { FUN_0018c38c(object, arg1, arg2); }
