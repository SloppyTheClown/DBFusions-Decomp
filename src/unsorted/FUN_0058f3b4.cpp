// Same code as FUN_00147908 (src/unsorted/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x58f3b4: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_0058f3b8(void* object, unsigned int key);

extern "C" void FUN_0058f3b4(void* object, unsigned int key) { FUN_0058f3b8(object, key); }
