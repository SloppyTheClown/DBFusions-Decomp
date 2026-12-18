// Same code as FUN_004e3138 (src/unsorted/functions/004e/FUN_004e3138.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4E62F8: deleting destructor (D0) of a class with vtable 0x6DDC30.
// Runs its cleanup 0x4E2C7C, releases the handle at +0x12EC via 0x5012F4,
// runs the base dtor 0x4E5550 (returns its `this`) and frees the object.
// Deleting the base dtor's return value (not `obj`) gives retail's tail call;
// the nop before it is armcc's own.
struct Obj4E3138 {
    void* vtable;
    char unknown_0004[0x12e8];
    void* handle_12ec;  // +0x12EC: released and cleared here
};
extern "C" void FUN_004e58bc(Obj4E3138* obj);              // cleanup before release
extern "C" void FUN_005012f4(void* handle);                // handle release
extern "C" Obj4E3138* FUN_004e5550(Obj4E3138* obj);        // base dtor, returns obj
extern "C" void _ZdlPv(void* p);                           // operator delete(void*)
extern "C" int DAT_006ddf1c;  // vtable of Obj4E3138

extern "C" void FUN_004e62f8(Obj4E3138* obj) {
    obj->vtable = &DAT_006ddf1c;
    FUN_004e58bc(obj);
    void** handle = &obj->handle_12ec;
    if (*handle != 0) {
        FUN_005012f4(*handle);
        *handle = 0;
    }
    _ZdlPv(FUN_004e5550(obj));
}
