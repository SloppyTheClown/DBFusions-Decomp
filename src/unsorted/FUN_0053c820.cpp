// 0x53C820: destructor (returns this). Sets vtable 0x6DEF84, then for each of
// the 14 element pointers at +0xbc: destroy it (FUN_005138f8), free it and
// clear the slot. FUN_005138f8 + operator delete is an inlined `delete p` of
// a class with a destructor; kept as plain calls until that class has a
// mangled name.
struct Element_53c820;  // Obj_5138f8 in FUN_005138f8.cpp

struct Obj_53c820 {
    void* vtable;
    char unknown_04[0xb8];
    Element_53c820* elements[14];  // +0xbc; loop bound 0xe in retail
};

extern "C" void FUN_005138f8(Element_53c820* element);
extern "C" void _ZdlPv(void* p);  // operator delete(void*)

extern "C" int DAT_006def84;  // vtable of Obj_53c820

extern "C" Obj_53c820* FUN_0053c820(Obj_53c820* obj) {
    obj->vtable = &DAT_006def84;
    for (unsigned int i = 0; i < 14; i++) {
        if (obj->elements[i] != 0) {
            FUN_005138f8(obj->elements[i]);
            _ZdlPv(obj->elements[i]);
            obj->elements[i] = 0;
        }
    }
    return obj;
}
