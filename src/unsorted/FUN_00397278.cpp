// 0x397278: if the pointer at +0x18 is set, release it via 0x5398E8, then clear it.
struct Obj_397278 {
    int unknown_00[6];  // +0x00..+0x17
    void* field_18;     // +0x18
};

extern "C" void FUN_005398e8(void* p);

extern "C" void FUN_00397278(Obj_397278* obj) {
    if (obj->field_18 != 0) {
        FUN_005398e8(obj->field_18);
        obj->field_18 = 0;
    }
}
