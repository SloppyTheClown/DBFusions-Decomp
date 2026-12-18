// Same code as FUN_00147908 (src/unsorted/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x40a230: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_0040a234(void* object, int arg1, int arg2);

extern "C" void FUN_0040a230(void* object, int arg1, int arg2) { FUN_0040a234(object, arg1, arg2); }
