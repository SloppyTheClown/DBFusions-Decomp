// 0x555FFC: checks the byte at +0x11 of the global state; if nonzero, returns
// true. Otherwise sets the byte to 1, clears the int at +0x14, and returns false.

struct State_555ffc {
    char unknown_00[0x11];
    unsigned char flag_11;
    char pad_12[2];
    int value_14;
};

extern "C" State_555ffc DAT_0079c508;

extern "C" bool FUN_00555ffc(void) {
    if (DAT_0079c508.flag_11 != 0) {
        return true;
    }
    DAT_0079c508.flag_11 = 1;
    DAT_0079c508.value_14 = 0;
    return false;
}
