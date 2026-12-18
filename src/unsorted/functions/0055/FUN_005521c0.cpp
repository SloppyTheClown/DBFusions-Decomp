// Same code as FUN_0054cb50 (src/unsorted/functions/0054/FUN_0054cb50.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x5521C0: deleting destructor (D0) of a class with vtable 0x6DF7E0 that
// derives from Obj_53c820 (dtor 0x53C820) and holds a second Obj_53c820-based
// sub-object at +0x1B0 (vtable 0x6DF2A8). Releases the handle at +0x1AC via
// 0x5398E8, unregisters the sub-object from the global slot 0x6FE8E4+0x34,
// runs both base dtors (each returns its `this`) and frees the object.
// The local `sub_vptr` gives retail's load order (vptr literal before the
// registry address); found by the permuter.
struct Obj_53c820;
struct DAT_006fe8e4_t {
    int unknown_00[13];
    void* field_34;  // currently registered sub-object, cleared if it is ours
};
extern "C" DAT_006fe8e4_t DAT_006fe8e4;
extern "C" Obj_53c820* FUN_0053c820(Obj_53c820* obj);  // base dtor, returns obj
extern "C" void FUN_005398e8(void* p);                  // handle release
extern "C" void _ZdlPv(void* p);                        // operator delete(void*)
extern "C" int DAT_006df7e0;  // vtable of Obj54CB50
extern "C" int DAT_006df2a8;  // vtable of the +0x1B0 sub-object

struct Obj54CB50 {
    void* vtable;
    char unknown_04[0x1a8];
    void* handle_1ac;
    void* sub_vtable;  // +0x1b0: start of the second base sub-object
};

extern "C" void FUN_005521c0(Obj54CB50* obj) {
    obj->vtable = &DAT_006df7e0;
    if (obj->handle_1ac != 0) {
        FUN_005398e8(obj->handle_1ac);
    }
    void** sub_object = &obj->sub_vtable;
    int* sub_vptr = &DAT_006df2a8;
    *sub_object = sub_vptr;
    DAT_006fe8e4_t* registry = &DAT_006fe8e4;
    if (registry->field_34 == sub_object) {
        registry->field_34 = 0;
    }
    char* sub = (char*)FUN_0053c820((Obj_53c820*)sub_object);
    _ZdlPv(FUN_0053c820((Obj_53c820*)(sub - 0x1b0)));  // 0x1b0 = sub-object offset
}
