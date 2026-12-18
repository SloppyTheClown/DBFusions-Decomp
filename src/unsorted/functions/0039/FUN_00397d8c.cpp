// Same code as FUN_00105854 (src/unsorted/FUN_00105854.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x397d8c. If the flag at 0x6FE81C is set, runs two calls and clears it.
// What the flag and the calls stand for is not known yet.
extern "C" void* FUN_00399450(void* object);  // destructor, returns the object
extern "C" void FUN_0030089c(void* object);
extern "C" void* DAT_006fdc24;

extern "C" void FUN_00397d8c() {
    if (DAT_006fdc24 != 0) {
        FUN_0030089c(FUN_00399450(DAT_006fdc24));
        DAT_006fdc24 = 0;
    }
}
