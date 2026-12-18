// 0x5587C8: reads a signed char at +0x10 of the object at DAT_0079c508 and
// returns 1 if it equals 3, else 0.
extern "C" signed char DAT_0079c508[0x11];

extern "C" bool FUN_005587c8(void) {
    return DAT_0079c508[0x10] == 3;
}
