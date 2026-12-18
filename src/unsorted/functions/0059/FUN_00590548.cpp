// 0x590548: field at +0xA8 plus param_2 * 0x67 * 4 (the *4 is the lsl #2).
struct Obj_590548 {
    int unknown_00[42];  // padding to +0xA8
    int field_a8;        // +0xA8
};

extern "C" int FUN_00590548(Obj_590548* obj, int param_2) {
    return obj->field_a8 + ((param_2 * 0x67) << 2);
}
