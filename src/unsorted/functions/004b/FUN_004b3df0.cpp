// Same code as FUN_004ada78 (src/unsorted/functions/004a/FUN_004ada78.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4B3DF0. Returns 1 when the object the global at 0x6FBF8C points to
// exists and its int at +0x8 is positive, else 0. Same shape as 0x4A428C
// (another global, same +0x8 field); not identified yet.
struct Object4ada78 {
    int unknown_00[2];
    int value;  // +0x8
};

extern "C" Object4ada78* DAT_006fbefc;

extern "C" int FUN_004b3df0()
{
    Object4ada78* object = DAT_006fbefc;
    if (object == 0) return 0;
    return object->value > 0 ? 1 : 0;
}
