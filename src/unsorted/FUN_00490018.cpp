// 0x490018: stores a byte at +0x60; unless it is 3, also stores the
// third argument at +0x64.
struct Object {
    unsigned char pad_00[0x60];
    unsigned char field_60;
    int field_64;
};

extern "C" void FUN_00490018(Object* obj, int value, int third) {
    obj->field_60 = (unsigned char)value;
    if (value != 3) {
        obj->field_64 = third;
    }
}
