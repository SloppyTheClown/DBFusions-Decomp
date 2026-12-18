// 0x58649C. Reads the word at +4 of the object pointed to by +4 and returns it
// byte-swapped: a big-endian value in some loaded data. The swap is written in
// the two-step form (swap bytes within halves, then swap halves); armcc
// recognises it and emits retail's `rev16` + 16-bit rotate.
struct Inner_0058649c {
    unsigned int pad0;
    unsigned int bigEndianValue;  // +0x4
};
struct Object_0058649c {
    unsigned int pad0;
    Inner_0058649c* inner;        // +0x4
};

extern "C" unsigned int FUN_0058649c(Object_0058649c* object) {
    unsigned int value = object->inner->bigEndianValue;
    value = ((value & 0xFF00FF00) >> 8) | ((value & 0x00FF00FF) << 8);
    value = (value >> 16) | (value << 16);
    return value;
}
