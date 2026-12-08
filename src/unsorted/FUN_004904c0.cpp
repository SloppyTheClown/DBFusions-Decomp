// 0x4904C0: adds the int argument into the field at +0x38 of the object.
struct Object_4904c0 {
    int unknown_00[14];  // padding up to +0x38
    int value;           // +0x38
};

extern "C" void FUN_004904c0(Object_4904c0* obj, int delta) {
    obj->value += delta;
}
