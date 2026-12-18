// 0x55BD40: writes five fields into a struct: two adjacent floats at +0x04/+0x08
// (stored together with vstmia), a float at +0x10, a word at +0x14, and a 0.0f
// constant at +0x0C loaded from the literal pool.
struct Struct_0055bd40 {
    float unknown_00;
    float f04;
    float f08;
    float f0c;
    float f10;
    int f14;
};

extern "C" void FUN_0055bd40(Struct_0055bd40* obj, int value, float a, float b, float c) {
    obj->f10 = c;
    obj->f04 = a;
    obj->f08 = b;
    obj->f14 = value;
    obj->f0c = 0.0f;
}
