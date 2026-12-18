// Same code as FUN_005070d8 (src/unsorted/functions/0050/FUN_005070d8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x456BAC: loads the global pointer DAT_006fcdf4 and tail-calls
// FUN_0047061c with it.

struct Object {
    unsigned char pad0[0x54];
    int value; // +0x54
};

extern "C" void FUN_0047061c(Object* object, unsigned int bit);
extern "C" Object* DAT_006fcdf4;

extern "C" void FUN_00456bac(void* unused, unsigned int bit) {
    FUN_0047061c(DAT_006fcdf4, bit);
}
