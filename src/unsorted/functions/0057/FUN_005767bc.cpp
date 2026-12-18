// 0x5767BC: clears a 64-bit value. A 64-bit store gives `mov r2, r1; stm`;
// two int stores give two `str`s instead.
extern "C" void FUN_005767bc(long long* value)
{
    *value = 0;
}
