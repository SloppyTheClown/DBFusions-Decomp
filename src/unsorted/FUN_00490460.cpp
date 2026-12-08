// 0x490460: adds r1 into the int at +0x10 of the object in r0 and stores it back.
struct Counter_490460 {
    int unknown_00[4];  // padding to +0x10
    int value;          // +0x10
};

extern "C" void FUN_00490460(Counter_490460* obj, int delta) {
    obj->value += delta;
}
