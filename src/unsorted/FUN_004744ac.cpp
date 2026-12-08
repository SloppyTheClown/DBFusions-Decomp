// 0x4744AC: stores the address of DAT_006dcba4 into the object, runs the
// setup/teardown hooks, and if the int at +0x8 is non-zero, forwards it to
// FUN_00108608 and clears the field. The object is then deleted via a tail
// call to operator delete.

struct FUN_004744ac_obj {
    void* ptr;   // +0x0
    int pad;     // +0x4
    int value;   // +0x8
};

extern "C" int DAT_006dcba4;
extern "C" void FUN_0047434c(FUN_004744ac_obj* obj);
extern "C" void FUN_0056dc40();
extern "C" void FUN_00108608(int value);
extern "C" void _ZdlPv(void* p);

extern "C" void FUN_004744ac(FUN_004744ac_obj* obj) {
    obj->ptr = &DAT_006dcba4;
    FUN_0047434c(obj);
    FUN_0056dc40();
    if (obj->value != 0) {
        FUN_00108608(obj->value);
        obj->value = 0;
    }
    _ZdlPv(obj);
}
