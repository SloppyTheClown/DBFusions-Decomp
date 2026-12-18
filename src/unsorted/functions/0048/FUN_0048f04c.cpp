// 0x48F04C: a scale that is 1.0 unless the sub-object at +0x1258 enables its
// override (byte at sub+4, float at sub+0x2B4). The retail code adds 0x1258
// first and then uses the small offsets, so +0x1258 is taken as a sub-object.
// Names are placeholders.

struct Sub_48f04c {
    int unknown000;
    unsigned char overridden004;    // sub +0x004 (object +0x125C)
    unsigned char unknown005[0x2af];
    float override2B4;              // sub +0x2B4 (object +0x150C)
};

struct Obj_48f04c {
    unsigned char unknown0000[0x1258];
    Sub_48f04c sub;                 // +0x1258
};

extern "C" float FUN_0048f04c(Obj_48f04c* obj) {
    Sub_48f04c& sub = obj->sub;
    if (sub.overridden004 == 0) return 1.0f;
    return sub.override2B4;
}
