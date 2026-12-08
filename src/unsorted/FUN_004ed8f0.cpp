// 0x4ED8F0: writes a zero byte at +0xA99, a byte at +0xA9A, and a float at
// +0xA9C (via r0+0x800+0x29C), then returns 1.

struct Obj {
    char pad_00[0xa99];
    unsigned char field_a99;
    unsigned char field_a9a;
    char pad_a9b;
    float field_a9c;
};

extern "C" int FUN_004ed8f0(Obj* obj, unsigned char value, float f) {
    obj->field_a99 = 0;
    obj->field_a9a = value;
    obj->field_a9c = f;
    return 1;
}
