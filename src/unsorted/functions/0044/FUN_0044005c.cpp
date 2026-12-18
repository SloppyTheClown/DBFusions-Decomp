// Same code as FUN_005070d8 (src/unsorted/functions/0050/FUN_005070d8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x44005C: loads the global pointer DAT_006fd72c and tail-calls
// FUN_00461eb0 with it.

struct Object {
    unsigned char pad0[0x54];
    int value; // +0x54
};

extern "C" void FUN_00461eb0(Object* object);
extern "C" Object* DAT_006fd72c;

extern "C" void FUN_0044005c() {
    FUN_00461eb0(DAT_006fd72c);
}
