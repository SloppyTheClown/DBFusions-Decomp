// Same code as FUN_00147908 (libs/unsorted/src/FUN_00147908.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x176ad8: forwards to 0x15ECD4 with a tail call (`b`). Signatures are
// unknown; void() is enough since no registers are touched.
extern "C" void FUN_00176adc(void* object, int arg1, void* arg2);

extern "C" void FUN_00176ad8(void* object, int arg1, void* arg2) { FUN_00176adc(object, arg1, arg2); }
