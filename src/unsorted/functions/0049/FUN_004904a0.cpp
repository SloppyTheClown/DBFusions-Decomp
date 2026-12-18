// 0x4904A0: adds r1 into the int at +0x14 of the object in r0.
struct Object_4904a0 {
    int unknown_00[5];  // padding up to +0x14
    int value;          // +0x14
};

extern "C" void FUN_004904a0(Object_4904a0* obj, int value) {
    obj->value += value;
}
