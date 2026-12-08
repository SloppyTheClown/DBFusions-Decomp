// 0x4C326C: unless the object's state (vtable slot 14, +0x38) is 2 or 0, do
// nothing; otherwise pass the byte at +0x02 of param_2 to FUN_0042f1a8.
struct Object_4c326c;

struct VTable_4c326c {
    void* unknown_00[14];
    int (*getState)(Object_4c326c* obj);  // slot 14, +0x38
};

struct Object_4c326c {
    VTable_4c326c* vtable;
};

struct Param_4c326c {
    char unknown_00[2];
    unsigned char value;  // +0x02
};

extern "C" void FUN_0042f1a8(Object_4c326c* obj, unsigned char value);

extern "C" void FUN_004c326c(Object_4c326c* obj, Param_4c326c* param_2) {
    if (obj->vtable->getState(obj) != 2) {
        if (obj->vtable->getState(obj) != 0) return;
    }
    FUN_0042f1a8(obj, param_2->value);
}
