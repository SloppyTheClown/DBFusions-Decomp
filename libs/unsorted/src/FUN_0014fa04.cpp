// Same code as FUN_00105854 (libs/unsorted/src/FUN_00105854.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x14fa04. If the flag at 0x6FE81C is set, runs two calls and clears it.
// What the flag and the calls stand for is not known yet.
extern "C" void* FUN_001679c0(int object);
extern "C" void FUN_00163fc4(void* object);
extern "C" int DAT_00711994;

extern "C" void FUN_0014fa04() {
    if (DAT_00711994 != 0) {
        FUN_00163fc4(FUN_001679c0(DAT_00711994));
        DAT_00711994 = 0;
    }
}
