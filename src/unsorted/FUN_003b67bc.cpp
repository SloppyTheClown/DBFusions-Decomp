// 0x3B67BC: returns whether the unsigned char at +0xE00 is non-zero.
struct Obj_003b67bc {
    unsigned char pad[0xe00];
    unsigned char value; // +0xE00
};

extern "C" bool FUN_003b67bc(Obj_003b67bc* obj) {
    return obj->value != 0;
}
