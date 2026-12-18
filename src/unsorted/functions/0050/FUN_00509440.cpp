// 0x509440: deleting destructor. Sets vtable 0x6DEC00; if a handle is held at
// +0x10, releases it through the manager at DAT_006fef00 (FUN_001180b4, then
// FUN_0010cb48) and clears +0x08..+0x10; then frees the object.
struct Obj_509440 {
    void* vtable;
    int unknown_04;
    int field_08;
    int field_0c;
    int handle;  // +0x10
};

extern "C" void FUN_001180b4(void* manager, int handle);
extern "C" void FUN_0010cb48(void* manager, int handle);

extern "C" int DAT_006dec00;     // vtable of Obj_509440
extern "C" void* DAT_006fef00;   // manager that owns the handles

extern "C" void FUN_00509440(Obj_509440* obj) {
    obj->vtable = &DAT_006dec00;
    if (obj->handle != 0) {
        FUN_001180b4(DAT_006fef00, obj->handle);
        FUN_0010cb48(DAT_006fef00, obj->handle);
        obj->handle = 0;
        obj->field_08 = 0;
        obj->field_0c = 0;
    }
    delete obj;
}
