// Same code as FUN_005070d8 (src/unsorted/functions/0050/FUN_005070d8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4F5FEC: loads the global pointer DAT_006fd850 and tail-calls
// FUN_00106dcc with it.

struct Object {
    unsigned char pad0[0x54];
    int value; // +0x54
};

extern "C" void FUN_00106dcc(Object* object, int b);
extern "C" Object* DAT_006fd850;

extern "C" void FUN_004f5fec(void* unused, int b) {
    FUN_00106dcc(DAT_006fd850, b);
}
