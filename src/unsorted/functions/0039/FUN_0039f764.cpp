// 0x39F764: stores the second argument at +0x04 of the object, then tail-calls
// 0x145E24 with the object advanced by 8, the third argument, and 0x40.

struct Obj_39f764 {
    int unknown_00;
    int field_04;
};

extern "C" void FUN_00145e24(void* obj, int arg, int value);

extern "C" void FUN_0039f764(Obj_39f764* obj, int value, int arg) {
    obj->field_04 = value;
    FUN_00145e24(obj + 1, arg, 0x40);
}
