// 0x458B14: whether the int at +0x1628 is non-zero.
struct Object_00458b14 {
    char unknown_00[0x1628];
    int value_1628;  // +0x1628
};
extern "C" bool FUN_00458b14(Object_00458b14* object) {
    return object->value_1628 != 0;
}
