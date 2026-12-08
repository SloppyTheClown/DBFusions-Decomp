// 0x3A0D24: after FUN_003f3494, if both objects FUN_00501ee8 and FUN_00501e7c
// return for obj->owner have their ready flag (+0x50) set, call FUN_003f2b68
// with name hash 0x9bc832be.
struct Ready_3a0d24 {
    char unknown_00[0x50];
    unsigned char ready;  // +0x50: byte tested by ldrb (retail 0x3A0D24)
};

struct Object_3a0d24 {
    char unknown_00[0x88];
    void* owner;  // +0x88: passed to both lookups
};

extern "C" void FUN_003f3494(Object_3a0d24* obj);
extern "C" Ready_3a0d24* FUN_00501ee8(void* owner);
extern "C" Ready_3a0d24* FUN_00501e7c(void* owner);
extern "C" void FUN_003f2b68(Object_3a0d24* obj, unsigned int nameHash, int a, int b);

extern "C" void FUN_003a0d24(Object_3a0d24* obj) {
    FUN_003f3494(obj);
    void* owner = obj->owner;
    if (FUN_00501ee8(owner)->ready == 0) return;
    if (FUN_00501e7c(owner)->ready == 0) return;
    FUN_003f2b68(obj, 0x9bc832be, 1, 0);  // 0x9bc832be: name hash (retail literal)
}
