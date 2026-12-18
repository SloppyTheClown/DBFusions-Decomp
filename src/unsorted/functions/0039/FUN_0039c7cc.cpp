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

// noinline: 0x39C770 below calls it and only gets retail's odd push {r4,r5,lr} frame when this leaf
// callee is visible in the same file (c15j gs list 44).
extern "C" __attribute__((noinline)) void FUN_0039c7cc(FlagRecordArray_39c7cc* array, unsigned int mask)
{
    unsigned int keep = ~mask;
    if (array->count == 0)
        return;
    for (unsigned int i = 0; i < array->count; i++)
        array->records[i].flags &= keep;
}

// --- 0x39C770: clear flag bits in the seven record arrays of an object
// (array headers at +0x00/+0x10/+0x24/+0x34/+0x44/+0x54/+0x64; the last call is a tail call)
struct RecordSets_39c770
{
    FlagRecordArray_39c7cc a0;   // 0x00
    FlagRecordArray_39c7cc a10;  // 0x10
    char p20[4];                 // 0x20 (not one of the arrays)
    FlagRecordArray_39c7cc a24;  // 0x24
    FlagRecordArray_39c7cc a34;  // 0x34
    FlagRecordArray_39c7cc a44;  // 0x44
    FlagRecordArray_39c7cc a54;  // 0x54
    FlagRecordArray_39c7cc a64;  // 0x64
};

extern "C" void FUN_0039c770(RecordSets_39c770* o, unsigned int mask)
{
    FUN_0039c7cc(&o->a0, mask);
    FUN_0039c7cc(&o->a10, mask);
    FUN_0039c7cc(&o->a24, mask);
    FUN_0039c7cc(&o->a34, mask);
    FUN_0039c7cc(&o->a44, mask);
    FUN_0039c7cc(&o->a54, mask);
    FUN_0039c7cc(&o->a64, mask);
}
