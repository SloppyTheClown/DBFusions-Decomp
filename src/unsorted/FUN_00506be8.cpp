// 0x506BE8: if the +0x0C field is non-zero, call FUN_003006c8 with it and
// clear the field; then always clear the +0x08 field.
struct Obj_506be8 {
    int unknown_00;
    int unknown_04;
    int field_08;
    int field_0c;
};

extern "C" void FUN_003006c8(int arg);

extern "C" void FUN_00506be8(Obj_506be8* obj) {
    if (obj->field_0c != 0) {
        FUN_003006c8(obj->field_0c);
        obj->field_0c = 0;
    }
    obj->field_08 = 0;
}
