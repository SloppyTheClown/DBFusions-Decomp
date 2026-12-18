// 0x4E72D4: passes the member at +0x164 and the object to 0x4E4688, then
// makes the virtual call in vtable slot +0x8C.
struct Object4E72D4;

struct Vtable4E72D4 {
    void* unknown00[0x23];                  // slots up to +0x8C
    void (*slot8C)(Object4E72D4* object);  // +0x8C
};

struct Member4E72D4 {
    int unknown00;  // only its address is used here
};

struct Object4E72D4 {
    Vtable4E72D4* vtable;          // +0x000
    unsigned char unknown004[0x160];
    Member4E72D4 member164;        // +0x164
};

extern "C" void FUN_004e4688(Member4E72D4* member, Object4E72D4* object);

extern "C" void FUN_004e72d4(Object4E72D4* object) {
    FUN_004e4688(&object->member164, object);
    object->vtable->slot8C(object);
}
