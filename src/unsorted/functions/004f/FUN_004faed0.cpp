// 0x4FAED0: initializes a large object (fields at +0x4488 and +0x448c).
// The object pointer arrives in r0; FUN_00516894 is called with it, then
// the byte field is set to 1, and the int field is filled from the global
// DAT_006fd854 (a pointer value) via FUN_005975c8.

extern "C" void FUN_00516894(void* obj);
extern "C" int FUN_005975c8(void* p);
extern "C" void* DAT_006fd854;

struct Obj_4faed0 {
    char pad[0x4488];
    int field_4488;
    unsigned char field_448c;
};

extern "C" void FUN_004faed0(Obj_4faed0* obj) {
    FUN_00516894(obj);
    obj->field_448c = 1;
    obj->field_4488 = FUN_005975c8(DAT_006fd854);
}
