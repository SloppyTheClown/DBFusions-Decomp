// 0x572C30: merges the low 5 bits of the argument (shifted into bits 7..11)
// into the word at +0x30, leaving the other bits untouched.
struct Struct_00572c30 {
    int unknown_00[12];
    unsigned int field_30;
};

extern "C" void FUN_00572c30(Struct_00572c30* obj, unsigned int value) {
    obj->field_30 = ((value << 7) & 0xf80u) | (obj->field_30 & ~0xf80u);
}
