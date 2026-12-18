// 0x3E4D9C: refcount-style guard around a call, then a final call with flag 1.
// The global DAT_006fef00 holds a pointer passed as the first argument to both
// callees; the object at r0 holds a pointer at +0x04 and an int at +0x08.

struct Obj_3e4d9c {
    int unknown_00;
    void* field_04;
    int field_08;
};

extern "C" void FUN_001180b4(void* a, void* b);
extern "C" void FUN_001245ac(void* a, void* b, int c);
extern "C" void* DAT_006fef00;

extern "C" void FUN_003e4d9c(Obj_3e4d9c* obj) {
    if (obj->field_08 != 0) {
        obj->field_08 -= 1;
        FUN_001180b4(DAT_006fef00, obj->field_04);
    }
    obj->field_08 += 1;
    FUN_001245ac(DAT_006fef00, obj->field_04, 1);
}
