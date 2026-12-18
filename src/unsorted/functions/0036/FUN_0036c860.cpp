// Same code as FUN_003b3578 (src/unsorted/functions/003b/FUN_003b3578.cpp): its source with the
// placeholder names of this copy's callees and data.
// Same code as FUN_005070d8 (src/unsorted/functions/0050/FUN_005070d8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x36C860: loads the global pointer DAT_006fed14 and tail-calls
// FUN_0010a3f0 with it.

struct Object {
    unsigned char pad0[0x54];
    int value; // +0x54
};

extern "C" void FUN_0010a3f0(Object* object, int a, int b);
extern "C" Object* DAT_006fed14;

extern "C" void FUN_0036c860(void* unused, int a, int b) {
    FUN_0010a3f0(DAT_006fed14, a, b);
}
