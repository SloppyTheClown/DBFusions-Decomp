// 0x4C5F44: unregisters the object from the manager at DAT_006fdc24, runs a
// fixed teardown sequence, calls vtable slot 3 (+0x0C) and finishes with
// FUN_00479434.
struct Object_00479434;

struct VTable_00479434 {
    void* slots_00[3];
    void (*slot_0c)(Object_00479434*);
};

struct Object_00479434 {
    VTable_00479434* vtable;
};

extern "C" void FUN_00397e64(void* manager, Object_00479434* object);
extern "C" void FUN_00477604(Object_00479434* object, int a, int b);
extern "C" void FUN_004f2b04(Object_00479434* object, int a);
extern "C" void FUN_0048f2d4(Object_00479434* object, int a);
extern "C" void FUN_004f2748(Object_00479434* object);
extern "C" void FUN_00478640(Object_00479434* object, int a);
extern "C" void FUN_00479434(Object_00479434* object);

extern "C" void* DAT_006fdc24;

extern "C" void FUN_004c5f44(Object_00479434* object) {
    FUN_00397e64(DAT_006fdc24, object);
    FUN_00477604(object, 1, 0);
    FUN_004f2b04(object, 1);
    FUN_0048f2d4(object, 0);
    FUN_004f2748(object);
    object->vtable->slot_0c(object);
    FUN_00478640(object, 1);
    FUN_00479434(object);
}
