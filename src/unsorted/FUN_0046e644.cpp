// 0x46E644. Sets one byte in entry `index` of a table of 16-byte entries that
// starts at +0xB230 (retail: index * 16 + 0xB239, i.e. byte +0x9 of the entry).
struct Entry_0046e644 {
    unsigned char pad0[9];
    unsigned char value;    // +0x9
    unsigned char padA[6];
};
struct Object_0046e644 {
    unsigned char pad0[0xB230];
    Entry_0046e644 entries[1];  // +0xB230, count unknown
};

extern "C" void FUN_0046e644(Object_0046e644* object, int index, unsigned char value) {
    object->entries[index].value = value;
}
