// Same code as FUN_0055a358 (src/unsorted/batches/c15/SmallHand_c15i_41.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// Small game functions matched by hand (hand batch c15i, Opus, 2026-12-12)
// that need armcc 4.1: with 5.04 the two loads of 0x55A3B8 fuse into one
// `ldrd`. Names and layouts are placeholders; offsets come from the retail code.

// A float wrapped in a class with a user-written copy constructor. Such a
// class is returned through a hidden pointer in r0 (the retail code stores
// s0 to [r0]), so the object argument arrives in r1.
struct FloatValue358 {
    float value;
    FloatValue358(float f) : value(f) {}
    FloatValue358(const FloatValue358& other) : value(other.value) {}
};
struct Inner358 { char p0[0xfc]; void* xfc; };
struct Obj358 { char p0[0xf4]; Inner358* xf4; int xf8; };
extern "C" float FUN_00594f00(void* source, int index);

// --- 0x55A3B8 (17 copies): compute a float from xf4->xfc and xf8. Loading
// both fields into locals first gives retail's `ldr r2, [r1, #0xf4]`.
extern "C" FloatValue358 FUN_0055a3b8(const Obj358* o)
{
    Inner358* inner = o->xf4;
    int index = o->xf8;
    return FloatValue358(FUN_00594f00(inner->xfc, index));
}
