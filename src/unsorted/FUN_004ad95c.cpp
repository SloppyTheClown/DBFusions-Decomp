// 0x4AD95C: entry `index` of the word list in the object behind DAT_006fbf8c
// (count at +0x78, entries from +0x7C); 0 when there is no object or the
// index is out of range.
struct List_6fbf8c {
    int unknown_00[0x78 / 4];
    int count;                               // +0x78
    int entries[1];                          // +0x7C, `count` entries
};
extern "C" List_6fbf8c* DAT_006fbf8c;
extern "C" int FUN_004ad95c(int index) {
    List_6fbf8c* list = DAT_006fbf8c;
    if (list == 0) return 0;
    int count = list->count;
    if (count == 0) return 0;
    if (index >= 0 && count > index) {
        return list->entries[index];
    }
    return 0;
}
