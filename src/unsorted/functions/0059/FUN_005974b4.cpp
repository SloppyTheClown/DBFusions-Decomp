// 0x5974B4: entry `index` of the object's 8-byte entry array (array +0x8,
// count +0xC); 0 when out of range, or when the kind at +0x0 is 3 and +0x14
// is clear.
struct Entry_5974b4 {
    int unknown_00;
    int unknown_04;
};
struct List_5974b4 {
    int kind;                                // +0x00
    int unknown_04;
    Entry_5974b4* entries;                   // +0x08
    int count;                               // +0x0C
    int unknown_10;
    int field_14;                            // +0x14
};
extern "C" Entry_5974b4* FUN_005974b4(List_5974b4* list, int index) {
    if (list->kind == 3 && list->field_14 == 0) return 0;
    if (index >= 0 && list->count > index) return &list->entries[index];
    return 0;
}
