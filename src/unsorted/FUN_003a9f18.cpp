// 0x3A9F18: runs FUN_003f4580 on the object, then FUN_003c43fc on its part at +0x88.
struct Part_003a9f18 { int unknown_00; };
struct Object_003a9f18 {
    char unknown_00[0x88];
    Part_003a9f18 part_88;  // +0x88
};
extern "C" int FUN_003f4580(Object_003a9f18* object, int value);
extern "C" int FUN_003c43fc(Part_003a9f18* part, int value);
extern "C" int FUN_003a9f18(Object_003a9f18* object, int value) {
    FUN_003f4580(object, value);
    return FUN_003c43fc(&object->part_88, value);
}
