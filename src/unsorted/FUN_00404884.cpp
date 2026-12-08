// Matches on armcc 5.04 only, not on 4.1 b1454.
// 0x404884: index of the entry whose key matches, 0 when none does.
typedef struct KeyedEntry_404884 {
    int key;             // +0x00
    char unknown_04[0x1C];
} KeyedEntry_404884;                       // 0x20 bytes (index << 5)

typedef struct KeyedTable_404884 {
    char unknown_00[0x38];
    KeyedEntry_404884* entries; // +0x38
    unsigned int count;  // +0x3C
} KeyedTable_404884;

extern "C" int FUN_00404884(KeyedTable_404884* table, int key) {
    int found = 0;
    for (unsigned int i = 0; i < table->count; i++) {
        if (table->entries[i].key == key) {
            found = i;
            break;
        }
    }
    return found;
}
