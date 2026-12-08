// Getters on a large block that an unidentified object points to at +0x18
// (0x3F2BE4-0x3F4A30). armcc splits offsets that are no ARM immediate:
// 0x15D0 = add 0x1000 + ldrb #0x5D0, 0x2A10 = add 0x2000 + ldr #0xA10.
// Field names are placeholders; only the offsets come from the code.
struct Block3F2C04 {
    unsigned char unknown0000[0x15D0];
    unsigned char state15D0;  // +0x15D0 (0x3F2BE4, 0x3F4A30)
    unsigned char unknown15D1[0x2A10 - 0x15D1];
    int value2A10;            // +0x2A10 (0x3F2C04)
};

struct Owner3F2C04 {
    int unknown00[6];
    Block3F2C04* block;  // +0x18
};

// 0x3F2BE4: whether the state byte is 1 or 3.
extern "C" bool FUN_003f2be4(Owner3F2C04* owner) {
    unsigned char state = owner->block->state15D0;
    return state == 1 || state == 3;
}

// 0x3F2C04: whether the int at +0x2A10 is set.
extern "C" int FUN_003f2c04(Owner3F2C04* owner) {
    return owner->block->value2A10 != 0;
}

// 0x3F4A30: whether the state byte is 4 or 3.
extern "C" bool FUN_003f4a30(Owner3F2C04* owner) {
    unsigned char state = owner->block->state15D0;
    return state == 4 || state == 3;
}
