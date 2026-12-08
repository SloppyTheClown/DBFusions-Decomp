// 0x505A84: FUN_003ec97c(9, first word of `entry`); with no entry given, the
// current one of the object's 0x2C4-byte record array (index +4, count +8,
// array +0xC) is used, and 0 is returned when there is none.
struct Record_505a84 {
    int value;                               // +0x0
    char unknown_04[0x2c4 - 4];
};
struct DataBlock_505a84 {
    int unknown_00;
    unsigned int index;                      // +0x4
    unsigned int count;                      // +0x8
    Record_505a84* records;                  // +0xC
};
extern "C" int FUN_003ec97c(int a, int b);
extern "C" int FUN_00505a84(DataBlock_505a84* obj, Record_505a84* entry) {
    if (entry == 0) {
        if (obj->count <= obj->index) return 0;
        entry = &obj->records[obj->index];
        if (entry == 0) return 0;
    }
    return FUN_003ec97c(9, entry->value);
}
