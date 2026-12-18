// 0x5070D8: loads the global pointer DAT_006fe530 and tail-calls
// FUN_002aa160 with it.

struct Object {
    unsigned char pad0[0x54];
    int value; // +0x54
};

extern "C" void FUN_002aa160(Object* object);
extern "C" Object* DAT_006fe530;

extern "C" void FUN_005070d8() {
    FUN_002aa160(DAT_006fe530);
}
