// Same code as FUN_003b3578 (src/unsorted/functions/003b/FUN_003b3578.cpp): its source with the
// placeholder names of this copy's callees and data.
// Same code as FUN_005070d8 (src/unsorted/functions/0050/FUN_005070d8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x1E3E88: loads the global pointer DAT_0071f458 and tail-calls
// FUN_001a2750 with it.

struct Object {
    unsigned char pad0[0x54];
    int value; // +0x54
};

extern "C" void FUN_001a2750(Object* object);
extern "C" Object* DAT_0071f458;

extern "C" void FUN_001e3e88() {
    FUN_001a2750(DAT_0071f458);
}
