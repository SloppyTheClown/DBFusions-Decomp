// 0x5140BC: dispatches through a table at DAT_00764270. The table holds an
// index at +0x08; the first call uses entry (1 - index), the second uses
// entry index. FUN_0012c0b8/FUN_0012ba98 bracket the first pair,
// FUN_0012bec0/FUN_0012c0b8 the second, ending in a tail call to FUN_0012ba98.

struct EntryTable_5140bc {
    void* entries[2];        // 0x00
    int index;               // 0x08
    void* entries_tail[14];  // 0x0C
};

extern "C" void FUN_0012b930(void* p);
extern "C" void FUN_0012c0b8();
extern "C" void FUN_0012ba98();
extern "C" void FUN_0012bec0();

extern "C" EntryTable_5140bc DAT_00764270;

extern "C" void FUN_005140bc() {
    EntryTable_5140bc* obj = &DAT_00764270;
    int idx = obj->index;
    FUN_0012b930(obj->entries[1 - idx]);
    FUN_0012c0b8();
    FUN_0012ba98();
    FUN_0012b930(obj->entries[obj->index]);
    FUN_0012bec0();
    FUN_0012c0b8();
    return FUN_0012ba98();
}
