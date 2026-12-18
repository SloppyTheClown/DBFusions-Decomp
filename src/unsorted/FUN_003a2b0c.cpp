// 0x3A2B0C: checks a flag byte at +0x38; if it is not 1 and the global
// DAT_006fbd34 is non-zero, calls FUN_00498fb0. Returns the byte at +0x39.

struct Obj_3a2b0c {
    int unknown_00[14];   // 0x00..0x37
    unsigned char field_38;
    unsigned char field_39;
};

extern "C" void FUN_00498fb0(int object);
extern "C" int DAT_006fbd34;

extern "C" unsigned char FUN_003a2b0c(Obj_3a2b0c* obj) {
    if (obj->field_38 != 1 && DAT_006fbd34 != 0) {
        FUN_00498fb0(DAT_006fbd34);
    }
    return obj->field_39;
}
