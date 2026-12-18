struct Deletable_44dca0 { int dummy; };

struct Obj_44dca0 { int field0; Deletable_44dca0* ptr; int field8; };

extern "C" void _ZdlPv(void* p);
extern "C" void* FUN_005392a4(void* p);
extern "C" void FUN_0044dca0(Obj_44dca0* base, int index) {
    Obj_44dca0* obj = &base[index];
    if (obj->ptr != 0) {
        void* q = FUN_005392a4(obj->ptr);
        _ZdlPv(q);
        obj->ptr = 0;
    }
}
