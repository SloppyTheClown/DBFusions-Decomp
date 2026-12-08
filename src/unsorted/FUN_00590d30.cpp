// Same code as FUN_005070d8 (src/unsorted/FUN_005070d8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x590D30: loads the global pointer DAT_006fc140 and tail-calls
// FUN_0058d284 with it.

struct Object {
    unsigned char pad0[0x54];
    int value; // +0x54
};

extern "C" void FUN_0058d284(Object* object);
extern "C" Object* DAT_006fc140;

extern "C" void FUN_00590d30() {
    FUN_0058d284(DAT_006fc140);
}
