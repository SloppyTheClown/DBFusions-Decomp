// 0x476188: FUN_0040db24(value at +0x3BD4, value, 0).
struct Object_00476188 {
    char unknown_00[0x3bd4];
    int value_3bd4;  // +0x3BD4
};
extern "C" void FUN_0040db24(int, int, int);
extern "C" void FUN_00476188(Object_00476188* object, int value) {
    FUN_0040db24(object->value_3bd4, value, 0);
}
