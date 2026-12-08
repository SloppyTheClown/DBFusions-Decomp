// armcc: 4.1
// 0x2F6438. Stores a byte at +0x0 and sets the byte at +0x8 to 3 (the
// immediate in retail; meaning unknown).
struct Object_002f6438 {
    unsigned char value;    // +0x0
    unsigned char pad1[7];
    unsigned char field8;   // +0x8
};

extern "C" void FUN_002f6438(Object_002f6438* object, unsigned char value) {
    object->value = value;
    object->field8 = 3;
}
