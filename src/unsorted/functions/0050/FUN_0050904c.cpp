// Same code as FUN_0015b77c (src/unsorted/functions/0015/FUN_0015b77c.cpp): its source with the
// placeholder names of this copy's callees and data.
// Same code as FUN_003b3578 (src/unsorted/functions/003b/FUN_003b3578.cpp): its source with the
// placeholder names of this copy's callees and data.
// Same code as FUN_005070d8 (src/unsorted/functions/0050/FUN_005070d8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x50904C: loads the global pointer DAT_006fe924 and tail-calls
// FUN_0056cdb8 with it.

struct Object {
    unsigned char pad0[0x54];
    int value; // +0x54
};

extern "C" void FUN_0056cdb8(Object* object);
extern "C" Object* DAT_006fe924;

extern "C" void FUN_0050904c() {
    FUN_0056cdb8(DAT_006fe924);
}
