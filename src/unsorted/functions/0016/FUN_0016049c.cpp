// Same code as FUN_004a428c (src/unsorted/functions/004a/FUN_004a428c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x16049C. Returns the int at +0x8 of the object the global at 0x6FBF00
// points to, or 0 when there is none. Reads like a getter on an optional
// singleton; neither is identified yet.
struct Object4a428c {
    int unknown_00[2];
    int value;  // +0x8
};

extern "C" Object4a428c* DAT_006ffb78;

extern "C" int FUN_0016049c()
{
    Object4a428c* object = DAT_006ffb78;
    if (object != 0) {
        return object->value;
    }
    return 0;
}
