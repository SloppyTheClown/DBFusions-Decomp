// Same code as FUN_00147908 (src/unsorted/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3869ec: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_003869f0(void* object, int arg1);

extern "C" void FUN_003869ec(void* object, int arg1) { FUN_003869f0(object, arg1); }
