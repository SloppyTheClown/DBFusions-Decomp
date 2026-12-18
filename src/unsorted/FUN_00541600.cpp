// armcc: 4.1
// 0x541600: sets the horizontal (0..2) and vertical (0..2) style bits of an object, most likely the
// alignment of a text. When its scale is not zero, the style is also stored at +0x1FC and
// FUN_00156350 runs. Field names are guesses. The object goes through a second pointer (as an inlined
// base-class setter would do): with one pointer armcc picks other registers.
struct Object541600 {
    char unknown_000[0x70];
    float scaleX;                            // +0x70
    float scaleY;                            // +0x74
    char unknown_078[0x1fc - 0x78];
    unsigned activeStyle;                    // +0x1FC
    char unknown_200[0x740 - 0x200];
    unsigned style;                          // +0x740
};
extern "C" void FUN_00156350(Object541600* object);

static inline bool IsNotZero(float value) {
    if (value < 0.0f) value = -value;
    return *(int*)&value > 0x34000000;       // the bits of 2^-23 (FLT_EPSILON)
}

extern "C" void FUN_00541600(Object541600* object, int horizontal, int vertical) {
    unsigned horizontalBits[3] = {0, 1, 2};
    unsigned verticalBits[3] = {0, 0x100, 0x200};
    Object541600* base;
    object->style &= ~0x303u;
    (base = object)->style |= horizontalBits[horizontal];
    base->style |= verticalBits[vertical];
    float scale = object->scaleX * object->scaleY;
    if (IsNotZero(scale)) {
        object->activeStyle = object->style;
        FUN_00156350(base);
    }
}
