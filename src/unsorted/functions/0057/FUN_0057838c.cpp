// 0x57838C: stores a 32-bit value at +0x48 and sets a byte at +0x78 to 1.
struct Obj_57838c {
    int unknown_00[18];    // 0x00..0x47
    int value_48;          // +0x48
    char pad_4c[44];       // 0x4C..0x77
    unsigned char flag_78; // +0x78
};

extern "C" void FUN_0057838c(Obj_57838c* obj, int value) {
    obj->value_48 = value;
    obj->flag_78 = 1;
}
