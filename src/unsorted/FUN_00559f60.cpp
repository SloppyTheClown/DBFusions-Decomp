// 0x559F60: stores the address of DAT_006dfeac at +0x00, calls FUN_0051c388
// with the object at +0x20, calls FUN_00516a10 with the object, then tail-calls
// operator delete on the pointer it returns.

extern "C" int DAT_006dfeac;
extern "C" void FUN_0051c388(void* p);
extern "C" void* FUN_00516a10(void* p);
extern "C" void _ZdlPv(void* p);

struct Obj_559f60 {
    void* ptr;
    char pad[0x1c];
    int field_20;
};

extern "C" void FUN_00559f60(Obj_559f60* param_1) {
    param_1->ptr = &DAT_006dfeac;
    FUN_0051c388(&param_1->field_20);
    void* p = FUN_00516a10(param_1);
    _ZdlPv(p);
}
