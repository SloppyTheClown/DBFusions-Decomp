// Same code as FUN_00198ce8 (libs/unsorted/src/FUN_00198ce8.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x179214. Tail-calls FUN_001790bc with the global object at 0x8135C4 and
// the argument: a wrapper that supplies a fixed singleton. Neither is
// identified yet.
extern "C" int DAT_008135a0;
extern "C" void FUN_001790bc(int* object, int argument);

extern "C" void FUN_00179214(int argument)
{
    FUN_001790bc(&DAT_008135a0, argument);
}
