// 0x56D01C: clears the signed char at +0x15 of the object when it is non-zero
// and the second argument is 0.
struct Obj_56d01c {
    char unknown_00[0x15];
    signed char field_15;
};

extern "C" void FUN_0056d01c(Obj_56d01c* obj, int value) {
    if (obj->field_15 != 0 && value == 0) {
        obj->field_15 = 0;
    }
}
