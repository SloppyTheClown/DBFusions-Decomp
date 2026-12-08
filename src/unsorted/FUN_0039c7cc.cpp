// Matches on armcc 5.04 only, not on 4.1 b1454.
// 0x39C7CC. Clears the given flag bits in every entry of an array of
// 0x50-byte records (the compiler unrolls the loop by two).
struct FlagRecord_39c7cc
{
    char pad0[8];
    unsigned int flags; // 0x08
    char pad0c[0x44];
};

struct FlagRecordArray_39c7cc
{
    char pad0[8];
    unsigned int count;   // 0x08
    FlagRecord_39c7cc* records;  // 0x0C
};

extern "C" void FUN_0039c7cc(FlagRecordArray_39c7cc* array, unsigned int mask)
{
    unsigned int keep = ~mask;
    if (array->count == 0)
        return;
    for (unsigned int i = 0; i < array->count; i++)
        array->records[i].flags &= keep;
}
