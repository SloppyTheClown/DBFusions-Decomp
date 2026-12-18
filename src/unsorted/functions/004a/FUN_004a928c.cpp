// Same code as FUN_005070d8 (src/unsorted/functions/0050/FUN_005070d8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4A928C: loads the global pointer DAT_006fbeec and tail-calls
// FUN_00480fac with it.

struct Object {
    unsigned char pad0[0x54];
    int value; // +0x54
};

extern "C" void FUN_00480fac(Object* object);
extern "C" Object* DAT_006fbeec;

extern "C" void FUN_004a928c() {
    FUN_00480fac(DAT_006fbeec);
}
