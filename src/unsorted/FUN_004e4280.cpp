// 0x4E4280: stores the address of DAT_006dddf0 into the object, calls
// FUN_004e4650 on the sub-object at +0x164, then calls FUN_004e5550 and
// deletes the returned pointer.

struct Obj_4e4280 {
    void* field_00;
    char pad_04[0x160];
    void* field_164;
};

extern "C" int DAT_006dddf0;
extern "C" void FUN_004e4650(void** p);
extern "C" void* FUN_004e5550(Obj_4e4280* obj);
extern "C" void _ZdlPv(void* p);

extern "C" void FUN_004e4280(Obj_4e4280* obj) {
    obj->field_00 = &DAT_006dddf0;
    FUN_004e4650(&obj->field_164);
    void* p = FUN_004e5550(obj);
    _ZdlPv(p);
}
