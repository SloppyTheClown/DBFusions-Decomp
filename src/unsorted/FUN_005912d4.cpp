struct Entry_5912d4 {
    int values[5]; // 0x14 bytes
};
struct Table_5912d4 {
    unsigned char pad0[0xac];
    Entry_5912d4 entries[1]; // +0xac, count unknown
};
struct Object_5912d4 {
    int unknown0;
    Table_5912d4 *table; // +0x4
};

extern "C" int FUN_005912d4(Object_5912d4 *object, int entry, int value) {
    return object->table->entries[entry].values[value];
}
