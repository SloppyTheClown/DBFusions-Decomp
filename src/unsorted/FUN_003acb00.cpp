// 0x3ACB00: applies 1.0f to two fields of an object (+0x14 and +0x18).
// The constant 1.0f lives in the function's literal pool.

struct Obj_3acb00 {
    int unknown_00[5];
    void* field_14;
    void* field_18;
};

extern "C" void FUN_00569e54(void* arg, float f);

extern "C" void FUN_003acb00(Obj_3acb00* obj) {
    FUN_00569e54(obj->field_14, 1.0f);
    FUN_00569e54(obj->field_18, 1.0f);
}
