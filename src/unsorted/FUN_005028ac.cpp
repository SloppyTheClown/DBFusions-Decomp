// 0x5028AC: whether the low two bits of byte param_2 of a byte array at
// +0x206B are set (armcc splits 0x206B into add 0x2000 + ldrb #0x6B).
struct Object5028AC {
    unsigned char unknown0000[0x206B];
    unsigned char flags206B[1];  // +0x206B, indexed; length unknown
};

extern "C" unsigned char FUN_005028ac(Object5028AC* object, int index) {
    unsigned char c = object->flags206B[index];
    c &= 3;
    if (c != 0) c = 1;
    return c;
}
