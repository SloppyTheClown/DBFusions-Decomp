// Same code as FUN_00597bb4 (libs/unsorted/src/FUN_00597bb4.cpp): its source with the
// placeholder names of this copy's callees and data.
// armcc: 4.1
// 0x597BF4: as FUN_005995c0 with the shift at +0x64.
extern "C" unsigned FUN_005870bc(void* counter);
struct ShiftedCount597bb4 {
    char unknown_00[8];
    char counter[0x5C]; // +0x8
    unsigned shift;     // +0x64
};
extern "C" unsigned FUN_00597bf4(ShiftedCount597bb4* object)
{
    if (object->shift != 0)
        return (FUN_005870bc(object->counter) + (1 << object->shift) - 1) >> object->shift;
    return FUN_005870bc(object->counter);
}
