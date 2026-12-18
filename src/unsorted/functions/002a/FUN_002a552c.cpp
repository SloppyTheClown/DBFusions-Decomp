// Same code as FUN_005767bc (src/unsorted/functions/0057/FUN_005767bc.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x2A552C: clears a 64-bit value. A 64-bit store gives `mov r2, r1; stm`;
// two int stores give two `str`s instead.
extern "C" void FUN_002a552c(long long* value)
{
    *value = 0;
}
