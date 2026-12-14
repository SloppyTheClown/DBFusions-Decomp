// Same code as FUN_00198ce8 (libs/unsorted/src/FUN_00198ce8.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x33B320. Tail-calls FUN_00337adc with the global object at 0x8135C4 and
// the argument: a wrapper that supplies a fixed singleton. Neither is
// identified yet.
extern "C" int DAT_00814bc8;
extern "C" void FUN_00337adc(int* object, int argument);

extern "C" void FUN_0033b320(int argument)
{
    FUN_00337adc(&DAT_00814bc8, argument);
}
