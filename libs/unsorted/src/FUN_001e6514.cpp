// armcc: 4.1
// 0x1E6514. Returns the upper 16 bits of the word at +0x178; with a null
// object it reports error "E2009010515" through FUN_001d0dec (level -2, as in
// retail's `mvn r2, #1`) and returns 4.
struct Object_001e6514 {
    unsigned char pad0[0x178];
    unsigned int field178;  // +0x178, upper half returned
};
extern "C" void FUN_001d0dec(int unknown, const char* code, int level);
// "E2009010515" in a rodata table of error-code strings shared with other
// units; a literal here would land in this function's own pool instead.
extern "C" const char DAT_0060fa40[];

extern "C" unsigned int FUN_001e6514(Object_001e6514* object) {
    if (object == 0) {
        FUN_001d0dec(0, DAT_0060fa40, -2);
        return 4;
    }
    return object->field178 >> 16;
}
