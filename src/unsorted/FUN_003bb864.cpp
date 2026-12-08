// 0x3BB864: true when the signed byte at +0x324 of the object is zero.

struct Obj {
    char unknown[0x324];
    signed char field;
};

extern "C" bool FUN_003bb864(Obj* obj) {
    return obj->field == 0;
}
