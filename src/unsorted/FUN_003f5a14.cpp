// 0x3F5A14: FUN_003e8b10 on the two parts at +0x0C and +0x64C.
struct Part_003f5a14 { int unknown_00; };
struct Object_003f5a14 {
    char unknown_00[0xc];
    Part_003f5a14 part_0c;   // +0x0C
    char unknown_10[0x63c];
    Part_003f5a14 part_64c;  // +0x64C
};
extern "C" void FUN_003e8b10(Part_003f5a14* part);
extern "C" void FUN_003f5a14(Object_003f5a14* object) {
    FUN_003e8b10(&object->part_0c);
    FUN_003e8b10(&object->part_64c);
}
