// 0x4DDD34: compares the int at +0x2c of the object in r0 with r1; returns 1
// if the field is >= the argument, else 0.
struct Obj_4ddd34 {
    int pad[11];  // 0x00..0x2B
    int field;    // +0x2C
};

extern "C" bool FUN_004ddd34(Obj_4ddd34* obj, int value) {
    return obj->field >= value;
}
