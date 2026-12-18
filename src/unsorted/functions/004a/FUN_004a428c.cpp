// 0x4A428C. Returns the int at +0x8 of the object the global at 0x6FBF00
// points to, or 0 when there is none. Reads like a getter on an optional
// singleton; neither is identified yet.
struct Object4a428c {
    int unknown_00[2];
    int value;  // +0x8
};

extern "C" Object4a428c* DAT_006fbf00;

extern "C" int FUN_004a428c()
{
    Object4a428c* object = DAT_006fbf00;
    if (object != 0) {
        return object->value;
    }
    return 0;
}
