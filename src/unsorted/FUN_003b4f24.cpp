// 0x3B4F24: takes field +0x40 of records[index] (0x5C-byte records) and
// tail-calls FUN_001256ac(value, argument, 1, 0).
struct Record3b4f24 {
    int unknown_00[16];  // 0x00-0x3F
    int field_40;        // +0x40
    int unknown_44[6];   // 0x44-0x5B (size 0x5C: the index scale in the code)
};

extern "C" void FUN_001256ac(int value, int argument, int arg2, int arg3);

extern "C" void FUN_003b4f24(Record3b4f24* records, int index, int argument)
{
    FUN_001256ac(records[index].field_40, argument, 1, 0);
}
