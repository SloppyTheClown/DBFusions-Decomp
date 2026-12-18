// Passes record `index` (0x94 bytes) of the table at +0x2100 to 0x301E60, or
// the first 0x128 bytes (two records) when index is negative. 0x301E60 takes
// (pointer, size); what it does with them is not looked at yet.
extern "C" void FUN_00301e60(void *data, int size);

struct Record_503c64 {
    unsigned char bytes[0x94];
};
struct Object_503c64 {
    unsigned char pad0[0x2100];
    Record_503c64 records[2]; // +0x2100
};

extern "C" void FUN_00503c64(Object_503c64 *object, int index) {
    if (index < 0) {
        FUN_00301e60(object->records, 0x128);
        return;
    }
    FUN_00301e60(&object->records[index], 0x94);
}
