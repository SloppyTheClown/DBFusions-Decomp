// In the library zone (below 0x380000) but matches only on armcc 5.04.
struct Entry_111e04 {
    int unknown_00[23];
    int field_5c; // +0x5c, negative = unused entry
};
extern "C" Entry_111e04 DAT_00743944[];

// &DAT_00743944[index], or null when that entry's +0x5C is negative.
extern "C" Entry_111e04 *FUN_00111e04(int index) {
    Entry_111e04 *entry = &DAT_00743944[index];
    if (DAT_00743944[index].field_5c < 0) {
        entry = 0;
    }
    return entry;
}
