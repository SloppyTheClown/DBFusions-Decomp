// 0x505B2C: loads the int at +0x0C of the object; if non-zero, calls
// FUN_003006c8, then returns the object pointer unchanged.

struct Obj_505b2c {
    int unknown_00[3];  // +0x00..+0x0B
    int value_0c;       // +0x0C
};

extern "C" void FUN_003006c8(int object);

extern "C" Obj_505b2c* FUN_00505b2c(Obj_505b2c* obj) {
    if (obj->value_0c != 0) {
        FUN_003006c8(obj->value_0c);
    }
    return obj;
}
