// 0x3D0540: calls FUN_003f3494, then FUN_003b0cb8 on the part at +0x44E4.
struct Part_003d0540 { int unknown_00; };
struct Object_003d0540 {
    char unknown_00[0x44e4];
    Part_003d0540 part_44e4;  // +0x44E4
};
extern "C" void FUN_003f3494(void* object);
extern "C" void FUN_003b0cb8(Part_003d0540* part);
extern "C" void FUN_003d0540(Object_003d0540* object) {
    FUN_003f3494(object);
    FUN_003b0cb8(&object->part_44e4);
}
