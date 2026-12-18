struct Inner_471ef8 {
    unsigned char pad[0x68];
    unsigned char flag;
};

struct Outer_471ef8 {
    unsigned char pad0[0x138];
    Inner_471ef8* inner;
    unsigned char pad1[0x48];
    int field_184;
};

extern "C" void FUN_00471ef8(Outer_471ef8* obj, int value) {
    if (obj->field_184 == 3) {
        obj->inner->flag |= 0x80;
    }
    obj->field_184 = value;
}
