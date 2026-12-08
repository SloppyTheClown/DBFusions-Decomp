// 0x4F9D94: FUN_00518ac4(DAT_006fe830); if bit 0 of the flags at +0x10 of
// DAT_006fec3c is set, FUN_001567a4 on the object at +0xf4; then, when
// FUN_005964ac returns 0 for that object, FUN_00502130(self, 0x23, 0, 1).
struct Object_4f9d94 {
    unsigned char unknown_000[0x84c];
    signed char value;  // +0x84c
};

struct Flags_4f9d94 {
    unsigned char unknown_00[0x10];
    unsigned char flags;  // +0x10; FUN_0048017c tests mask 0x4f of the same byte
};

struct Outer_4f9d94 {
    unsigned char unknown_00[0xf4];
    Object_4f9d94* object;  // +0xf4
};

extern "C" void* DAT_006fe830;
extern "C" Flags_4f9d94* DAT_006fec3c;

extern "C" void FUN_00518ac4(void* p);
extern "C" void FUN_001567a4(Object_4f9d94* object);
extern "C" signed char FUN_005964ac(Object_4f9d94* object);
extern "C" void FUN_00502130(Outer_4f9d94* self, int a, int b, int c);

extern "C" void FUN_004f9d94(Outer_4f9d94* self) {
    FUN_00518ac4(DAT_006fe830);
    if (DAT_006fec3c->flags & 1) {
        FUN_001567a4(self->object);
    }
    if (FUN_005964ac(self->object) == 0) {
        FUN_00502130(self, 0x23, 0, 1);
    }
}
