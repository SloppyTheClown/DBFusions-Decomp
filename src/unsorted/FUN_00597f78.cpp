// 0x597F78. Returns bits 12..19 (an 8-bit field) of the word at +0x30
// (retail: `lsl #12` then `lsr #24`). What the field holds is not known yet.
struct Object_00597f78 {
    unsigned char pad0[0x30];
    unsigned int flags30;  // +0x30, packed fields
};

extern "C" unsigned int FUN_00597f78(Object_00597f78* object) {
    return (object->flags30 << 12) >> 24;
}
