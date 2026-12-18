// Same code as FUN_004b3dd0 (src/unsorted/functions/004b/FUN_004b3dd0.cpp): its source with the
// placeholder names of this copy's callees and data.
// 0x4ADA40: reads the global at DAT_006fbf8c; if it is zero, returns 1,
// otherwise tail-calls FUN_004acfe0 with the value.
extern "C" int DAT_006fbf8c;
extern "C" int FUN_004acfe0(int value);

extern "C" int FUN_004ada40() {
    int value = DAT_006fbf8c;
    if (value == 0) {
        return 1;
    }
    return FUN_004acfe0(value);
}
