// Same code as FUN_003b3578 (src/unsorted/functions/003b/FUN_003b3578.cpp): its source with the
// placeholder names of this copy's callees and data.
// Same code as FUN_005070d8 (src/unsorted/functions/0050/FUN_005070d8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x312E6C: loads the global pointer DAT_006ffcb0 and tail-calls
// FUN_0030c6e0 with it.

struct Object {
    unsigned char pad0[0x54];
    int value; // +0x54
};

extern "C" void FUN_0030c6e0(Object* object, int arg1);
extern "C" Object* DAT_006ffcb0;

extern "C" void FUN_00312e6c(void* unused, int arg1) {
    FUN_0030c6e0(DAT_006ffcb0, arg1);
}
