// 0x4ADA78. Returns 1 when the object the global at 0x6FBF8C points to
// exists and its int at +0x8 is positive, else 0. Same shape as 0x4A428C
// (another global, same +0x8 field); not identified yet.
struct Object4ada78 {
    int unknown_00[2];
    int value;  // +0x8
};

extern "C" Object4ada78* DAT_006fbf8c;

extern "C" int FUN_004ada78()
{
    Object4ada78* object = DAT_006fbf8c;
    if (object == 0) return 0;
    return object->value > 0 ? 1 : 0;
}
