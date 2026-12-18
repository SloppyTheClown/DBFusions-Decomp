// Same code as FUN_005070d8 (src/unsorted/functions/0050/FUN_005070d8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x48AF1C: loads the global pointer DAT_006fbd34 and tail-calls
// FUN_00498fac with it.

struct Object {
    unsigned char pad0[0x54];
    int value; // +0x54
};

extern "C" void FUN_00498fac(Object* object);
extern "C" Object* DAT_006fbd34;

extern "C" void FUN_0048af1c() {
    FUN_00498fac(DAT_006fbd34);
}
