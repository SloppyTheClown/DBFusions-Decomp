// Same code as FUN_003b3578 (src/unsorted/functions/003b/FUN_003b3578.cpp): its source with the
// placeholder names of this copy's callees and data.
// Same code as FUN_005070d8 (src/unsorted/functions/0050/FUN_005070d8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x15B77C: loads the global pointer DAT_00710ad0 and tail-calls
// FUN_00173760 with it.

struct Object {
    unsigned char pad0[0x54];
    int value; // +0x54
};

extern "C" void FUN_00173760(Object* object);
extern "C" Object* DAT_00710ad0;

extern "C" void FUN_0015b77c() {
    FUN_00173760(DAT_00710ad0);
}
