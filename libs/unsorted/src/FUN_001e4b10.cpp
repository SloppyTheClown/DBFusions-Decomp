// armcc: 4.1
// 0x1E4B10. Setter for the word at +0x4C; with a null object it reports error
// "E2010052501" through FUN_001d0dec (level -2, retail `mvn r2, #1`) instead.
// Unlike FUN_001e6514 the string sits in this function's own literal pool
// (retail `add r1, pc, ...`), so it is a literal here.
struct Object_001e4b10 {
    unsigned char pad0[0x4c];
    int field4c;  // +0x4C, the value set here
};
extern "C" void FUN_001d0dec(int unknown, const char* code, int level);

extern "C" void FUN_001e4b10(Object_001e4b10* object, int value) {
    if (object == 0) {
        FUN_001d0dec(0, "E2010052501", -2);
        return;
    }
    object->field4c = value;
}
