// 0x57DB48: sets the low 5 bits of the word at +0x2c from the argument,
// keeping the upper bits.
struct Obj_57db48 {
    int unknown_00[11];  // 0x00..0x2B
    int field_2c;        // +0x2C
};

extern "C" void FUN_0057db48(Obj_57db48* obj, int value) {
    obj->field_2c = (value & 0x1f) | (obj->field_2c & ~0x1f);
}
