// 0x4E3138: deleting destructor (D0) of a class with vtable 0x6DDC30.
// Runs its cleanup 0x4E2C7C, releases the handle at +0x12EC via 0x5012F4,
// runs the base dtor 0x4E5550 (returns its `this`) and frees the object.
// Deleting the base dtor's return value (not `obj`) gives retail's tail call;
// the nop before it is armcc's own.
struct Obj4E3138 {
    void* vtable;
    char unknown_0004[0x12e8];
    void* handle_12ec;  // +0x12EC: released and cleared here
};
extern "C" void FUN_004e2c7c(Obj4E3138* obj);              // cleanup before release
extern "C" void FUN_005012f4(void* handle);                // handle release
extern "C" Obj4E3138* FUN_004e5550(Obj4E3138* obj);        // base dtor, returns obj
extern "C" void _ZdlPv(void* p);                           // operator delete(void*)
extern "C" int DAT_006ddc30;  // vtable of Obj4E3138

extern "C" void FUN_004e3138(Obj4E3138* obj) {
    obj->vtable = &DAT_006ddc30;
    FUN_004e2c7c(obj);
    void** handle = &obj->handle_12ec;
    if (*handle != 0) {
        FUN_005012f4(*handle);
        *handle = 0;
    }
    _ZdlPv(FUN_004e5550(obj));
}
