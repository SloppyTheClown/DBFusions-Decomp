// 0x4AC9D8: through the global at DAT_006fbf00, returns a pointer into the
// sub-object at data+4 (its +0x54) and optionally its word at +0xA4; null
// when there is no data. Names are placeholders.

struct Sub_4ac9d8 {
    unsigned char unknown00[0x54];
    unsigned char part54[0x50];   // +0x54 (returned; size is the gap to +0xA4)
    int valueA4;                  // +0xA4
};

struct Data_4ac9d8 {
    int unknown00;
    Sub_4ac9d8 sub;               // +0x04
};

struct Global_4ac9d8 {
    int unknown00;
    Data_4ac9d8* data;            // +0x04
};

extern "C" Global_4ac9d8 DAT_006fbf00;

extern "C" void* FUN_004ac9d8(int* outValue) {
    Data_4ac9d8* data = DAT_006fbf00.data;
    if (data == 0) {
        return 0;
    }
    Sub_4ac9d8* sub = &data->sub;
    if (outValue != 0) {
        *outValue = sub->valueA4;
    }
    return sub->part54;
}
