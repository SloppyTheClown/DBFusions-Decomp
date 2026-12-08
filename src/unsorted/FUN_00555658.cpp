// 0x555658: checks the byte at +0x11 of the global; if it is not 2, returns 1,
// otherwise writes 3 to +0x11, 0 to +0x14 and returns 0.

struct DAT_0079c508_t {
    unsigned char pad_00[0x11];
    unsigned char field_11;
    unsigned char pad_12[2];
    int field_14;
};

extern "C" DAT_0079c508_t DAT_0079c508;

extern "C" int FUN_00555658() {
    if (DAT_0079c508.field_11 != 2) {
        return 1;
    }
    DAT_0079c508.field_11 = 3;
    DAT_0079c508.field_14 = 0;
    return 0;
}
