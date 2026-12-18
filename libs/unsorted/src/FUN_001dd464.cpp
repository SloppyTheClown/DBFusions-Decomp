// Same code as FUN_00147908 (libs/unsorted/src/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x1dd464: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_001dd468(void* object, void* arg1);

extern "C" void FUN_001dd464(void* object, void* arg1) { FUN_001dd468(object, arg1); }
