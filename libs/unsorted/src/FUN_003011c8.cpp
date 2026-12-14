// Same code as FUN_00198ce8 (libs/unsorted/src/FUN_00198ce8.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x3011C8. Tail-calls FUN_0017c874 with the global object at 0x8135C4 and
// the argument: a wrapper that supplies a fixed singleton. Neither is
// identified yet.
extern "C" int DAT_0071187c;
extern "C" void FUN_0017c874(int* object, int argument);

extern "C" void FUN_003011c8(int argument)
{
    FUN_0017c874(&DAT_0071187c, argument);
}
