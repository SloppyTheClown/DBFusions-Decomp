// Same code as FUN_003f2210 (src/unsorted/functions/003f/FUN_003f2210.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x5052D8: if the +0x8 field is set, call two functions with the global
// value and the +0x4 field, then clear both fields; return the object.

struct Obj_5052d8 {
    int unknown_00;
    int field_04;
    int field_08;
};

extern "C" int DAT_006fef00;
extern "C" void FUN_001180b4(int a, int b);
extern "C" void FUN_0010cb48(int a, int b);

extern "C" Obj_5052d8* FUN_005052d8(Obj_5052d8* obj) {
    if (obj->field_08 != 0) {
        int value = DAT_006fef00;
        FUN_001180b4(value, obj->field_04);
        FUN_0010cb48(value, obj->field_04);
        obj->field_04 = 0;
        obj->field_08 = 0;
    }
    return obj;
}
