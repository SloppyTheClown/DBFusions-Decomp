// 0x50F438: depending on the low bit of the byte at +2 of the object in r1,
// either copies the word at +0x10C to +0xA0 and overwrites +0x10C with 0.0f,
// or copies +0xA0 to +0x10C and loads +0xA0 from +4 of the r1 object.
struct Src_50f438 {
    char pad_00[2];
    unsigned char flag;
    char pad_03;
    int value;
};

union Word {
    int i;
    float f;
};

struct Obj_50f438 {
    int pad_00[0x28];
    int field_a0;
    int pad_a4[0x1a];
    Word field_10c;
};

extern "C" void FUN_0050f438(Obj_50f438* obj, Src_50f438* src) {
    if (src->flag & 1) {
        obj->field_a0 = obj->field_10c.i;
        obj->field_10c.f = 0.0f;
    } else {
        obj->field_10c.i = obj->field_a0;
        obj->field_a0 = src->value;
    }
}
