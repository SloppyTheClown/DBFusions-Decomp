// 0x4DE318. Adds FUN_002ffe6c(60, <global at 0x6FED9C>) to the word at
// +0x2C. 60 next to an accumulator suggests frames per second (60 fps); not
// confirmed, the callee is not identified yet.
struct Object4de318 {
    int unknown_00[11];  // 0x00-0x2B
    int accumulated;     // +0x2C
};

extern "C" int FUN_002ffe6c(int rate, int value);
extern "C" int DAT_006fed9c;

extern "C" void FUN_004de318(Object4de318* self)
{
    int amount = FUN_002ffe6c(0x3C, DAT_006fed9c);
    self->accumulated += amount;
}
