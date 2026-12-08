// Same code as FUN_005995c0 (libs/unsorted/src/FUN_005995c0.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x599600: the count of the member at +8, rounded up to whole units of
// 1 << shift (shift at +0x68). armcc 4.1: 5.04 loads the shift as a byte.
extern "C" unsigned FUN_005870bc(void* counter);
struct ShiftedCount5995c0 {
    char unknown_00[8];
    char counter[0x60]; // +0x8
    unsigned shift;     // +0x68
};
extern "C" unsigned FUN_00599600(ShiftedCount5995c0* object)
{
    if (object->shift != 0)
        return (FUN_005870bc(object->counter) + (1 << object->shift) - 1) >> object->shift;
    return FUN_005870bc(object->counter);
}
