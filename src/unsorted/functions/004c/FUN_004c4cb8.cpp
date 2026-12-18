// 0x4C4CB8: teardown of an object. If the pointer at +0x04 is set, clear the
// global array slot indexed by +0x08, call FUN_0010e108 on the sub-object at
// +0x0C, delete the pointer, then null both fields.

extern "C" void FUN_00405024(unsigned int param_1);

extern "C" void FUN_0010e108(void* param_1);

extern "C" void _ZdlPv(void* ptr);

struct Object_4c4cb8 {
    int unknown_00;
    void* ptr_04;
    unsigned int index_08;
    int unknown_0c;
};

extern "C" void FUN_004c4cb8(Object_4c4cb8* obj) {
    if (obj->ptr_04 != 0) {
        FUN_00405024(obj->index_08);
        FUN_0010e108(&obj->unknown_0c);
        _ZdlPv(obj->ptr_04);
        obj->ptr_04 = 0;
        obj->index_08 = 0;
    }
}
