// Same code as FUN_005070d8 (src/unsorted/functions/0050/FUN_005070d8.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x3B3578: loads the global pointer DAT_006fee34 and tail-calls
// FUN_00509930 with it.

struct Object {
    unsigned char pad0[0x54];
    int value; // +0x54
};

extern "C" void FUN_00509930(Object* object, int id);
extern "C" Object* DAT_006fee34;

extern "C" void FUN_003b3578(void* unused, int id) {
    FUN_00509930(DAT_006fee34, id);
}
