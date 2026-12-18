// 0x502E0C: asks the object's vtable slot 14 (+0x38) for its kind:
// 0 -> FUN_00153680 with DAT_006fbeec, tagged 0x1000000;
// 1 -> FUN_004e9b34 with DAT_006fc118, tagged 0x2000000; else 0.
struct Obj_502e0c;

struct VTable_502e0c {
    void* slots_00[14];
    int (*get_kind)(Obj_502e0c*);  // +0x38
};

struct Obj_502e0c {
    VTable_502e0c* vtable;
};

extern "C" int FUN_00153680(void* manager, Obj_502e0c* obj);
extern "C" int FUN_004e9b34(void* manager, Obj_502e0c* obj);

extern "C" void* DAT_006fc118;
extern "C" void* DAT_006fbeec;

extern "C" unsigned int FUN_00502e0c(void* param_1, Obj_502e0c* obj) {
    if (obj == 0) return 0;
    int kind = obj->vtable->get_kind(obj);
    if (kind == 0) {
        return FUN_00153680(DAT_006fbeec, obj) | 0x1000000;
    }
    if (kind != 1) return 0;
    return FUN_004e9b34(DAT_006fc118, obj) | 0x2000000;
}
