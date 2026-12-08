// 0x3D0C88: FUN_003f3494 on the object, then FUN_003b0cb8 on the part at +0x5064.
struct Part_003d0c88 { int unknown_00; };
struct Object_003d0c88 {
    char unknown_00[0x5064];
    Part_003d0c88 part_5064;  // +0x5064
};
extern "C" void FUN_003f3494(Object_003d0c88* object);
extern "C" void FUN_003b0cb8(Part_003d0c88* part);
extern "C" void FUN_003d0c88(Object_003d0c88* object) {
    FUN_003f3494(object);
    FUN_003b0cb8(&object->part_5064);
}
