// 0x57DBF8: sets bits 21-24 of the int at +0x2c from value, leaving the other bits intact.
struct Obj_57dbf8 {
    int unknown_00[11];  // 0x00..0x2B
    int field_2c;        // +0x2C
};

extern "C" void FUN_0057dbf8(Obj_57dbf8* obj, int value) {
    int field = obj->field_2c;
    obj->field_2c = ((value << 21) & 0x1e00000) | (field & ~0x1e00000);
}
