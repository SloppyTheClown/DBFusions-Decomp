// 0x420348: returns the part at +0x1690 when the hash is 0xFCFC644B, else null.
struct Part_00420348 { int unknown_00; };
struct Object_00420348 {
    char unknown_00[0x1690];
    Part_00420348 part_1690;  // +0x1690
};
extern "C" Part_00420348* FUN_00420348(Object_00420348* object, unsigned int hash) {
    if (hash == 0xfcfc644bu) {
        return &object->part_1690;
    }
    return 0;
}
