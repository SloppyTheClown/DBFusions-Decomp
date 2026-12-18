// 0x4EBEAC. Stores the argument at +0x58 and FUN_004ebe84 as the callback at
// +0x4C (retail: the function address comes from a relocated literal). Looks
// like "install handler with its value"; the object is not identified yet.
struct Object4ebeac {
    int unknown_00[19];   // 0x00-0x4B
    void (*handler)();    // +0x4C
    int unknown_50[2];    // 0x50-0x57
    int value;            // +0x58
};

extern "C" void FUN_004ebe84();

extern "C" void FUN_004ebeac(Object4ebeac* self, int value)
{
    self->value = value;
    self->handler = &FUN_004ebe84;
}
