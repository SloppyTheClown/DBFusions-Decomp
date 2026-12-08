// 0x4B3DD0: reads the global at DAT_006fbefc; if it is zero, returns 1,
// otherwise tail-calls FUN_004b3874 with the value.
extern "C" int DAT_006fbefc;
extern "C" int FUN_004b3874(int value);

extern "C" int FUN_004b3dd0() {
    int value = DAT_006fbefc;
    if (value == 0) {
        return 1;
    }
    return FUN_004b3874(value);
}
