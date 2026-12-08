// 0x38B00C: stores three words at +0x44, +0x48 and +0x4C of the object in r0
// (r1, r2, then 0).
struct Obj_38b00c {
    int unknown_00[17];  // padding up to +0x44
    int field_44;
    int field_48;
    int field_4c;
};

extern "C" void FUN_0038b00c(Obj_38b00c* obj, int a, int b) {
    obj->field_44 = a;
    obj->field_48 = b;
    obj->field_4c = 0;
}
