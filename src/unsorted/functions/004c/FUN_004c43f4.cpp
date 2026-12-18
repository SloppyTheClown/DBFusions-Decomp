// Same code as FUN_004c433c (src/unsorted/functions/004c/FUN_004c433c.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4C43F4: passes the address of entry `count` (0x2C-byte entries at +0x0)
// to FUN_00177ff8 with param_2 and 0x29, then increments the count.
// 8 entries: the count sits right after them at +0x160 = 8 * 0x2C.

struct Entry_4c43f4 {
    char unknown[0x2c];
};

struct CountedObject_4c43f4 {
    Entry_4c43f4 entries[8];  // +0x0
    int count;                // +0x160
};

extern "C" void FUN_00177ff8(Entry_4c43f4* entry, int arg1, int arg2);

extern "C" void FUN_004c43f4(CountedObject_4c43f4* obj, int param_2) {
    FUN_00177ff8(&obj->entries[obj->count], param_2, 0x29);
    obj->count++;
}
