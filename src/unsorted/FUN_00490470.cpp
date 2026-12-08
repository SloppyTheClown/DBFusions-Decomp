// 0x490470: adds value to the int at +0x28 of the object.

struct Obj_00490470 {
    int unknown_00[10];
    int field_28;
};

extern "C" void FUN_00490470(Obj_00490470* obj, int value) {
    obj->field_28 += value;
}
