// 0x4C769C. Returns 1 when the object exists and its word at +0xB8 is zero,
// else 0. The field's meaning is not known yet.
struct Object4c769c {
    int unknown_00[0xB8 / 4];
    int field_b8;  // +0xB8
};

extern "C" int FUN_004c769c(Object4c769c* object)
{
    if (object == 0 || object->field_b8 != 0) {
        return 0;
    }
    return 1;
}
