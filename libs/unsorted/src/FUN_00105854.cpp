// armcc: 4.1
// 0x105854. If the flag at 0x6FE81C is set, runs two calls and clears it.
// What the flag and the calls stand for is not known yet.
extern "C" void* FUN_0010ca4c(void* object);  // destructor, returns the object
extern "C" void FUN_0030089c(void* object);
extern "C" void* DAT_006fe81c;

extern "C" void FUN_00105854() {
    if (DAT_006fe81c != 0) {
        FUN_0030089c(FUN_0010ca4c(DAT_006fe81c));
        DAT_006fe81c = 0;
    }
}
