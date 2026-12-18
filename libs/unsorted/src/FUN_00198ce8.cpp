// armcc: 4.1
// 0x198CE8. Tail-calls FUN_001ae124 with the global object at 0x8135C4 and
// the argument: a wrapper that supplies a fixed singleton. Neither is
// identified yet.
extern "C" int DAT_008135c4;
extern "C" void FUN_001ae124(int* object, int index, float value);

extern "C" void FUN_00198ce8(int index, float value)
{
    FUN_001ae124(&DAT_008135c4, index, value);
}
