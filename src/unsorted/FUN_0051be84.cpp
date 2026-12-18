// 0x51BE84: sets a signed-char field at +0x34 and dispatches to one of two
// callees depending on whether the new value is zero.
struct Obj_51be84 {
    int unknown_00[13];  // 0x00..0x33
    signed char field_34;
};

extern "C" void FUN_0052c730(Obj_51be84* obj);
extern "C" void FUN_0052c910(Obj_51be84* obj);

extern "C" void FUN_0051be84(Obj_51be84* obj, int value) {
    if (obj->field_34 == value) return;
    obj->field_34 = (signed char)value;
    if (value == 0) {
        FUN_0052c910(obj);
    } else {
        FUN_0052c730(obj);
    }
}
