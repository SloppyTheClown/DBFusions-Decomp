// 0x4800F0: whether the int at +0x7EDC is non-zero.
struct Object_004800f0 {
    char unknown_00[0x7edc];
    int value_7edc;  // +0x7EDC
};
extern "C" int FUN_004800f0(Object_004800f0* object) {
    return object->value_7edc != 0;
}
