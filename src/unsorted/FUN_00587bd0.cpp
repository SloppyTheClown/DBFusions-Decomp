// 0x587BD0: if the pointer at +0x1C is null, return the byte at +0xF0;
// otherwise return the int at +0x78 of that pointer.
struct Inner_587bd0 {
    int unknown_00[30];   // 0x00..0x77
    unsigned int field_78; // 0x78
};

struct Object_587bd0 {
    int unknown_00[7];    // 0x00..0x1B
    Inner_587bd0* field_1c;      // 0x1C
    char padding_20[0xd0]; // 0x20..0xEF
    unsigned char field_f0; // 0xF0
};

extern "C" unsigned int FUN_00587bd0(Object_587bd0* obj) {
    if (obj->field_1c == 0) {
        return obj->field_f0;
    }
    return obj->field_1c->field_78;
}
