// 0x475AD4: address of the part at +0x123C of the object pointed to by +0x25F0.
struct Part_00475ad4 { int unknown_00; };
struct Inner_00475ad4 {
    char unknown_00[0x123c];
    Part_00475ad4 part_123c;  // +0x123C
};
struct Object_00475ad4 {
    char unknown_00[0x25f0];
    Inner_00475ad4* inner;  // +0x25F0
};
extern "C" Part_00475ad4* FUN_00475ad4(Object_00475ad4* object) {
    return &object->inner->part_123c;
}
