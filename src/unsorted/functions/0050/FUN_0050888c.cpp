// 0x5088C: zeroes two bytes at +0x14/+0x15, calls FUN_0036b94c on the
// object at +0x18, then sets the byte at +0x04 to 1.

struct S_50888c {
    char pad_00[4];
    unsigned char field_04;
    char pad_05[0x0F];
    unsigned char field_14;
    unsigned char field_15;
    char pad_16[2];
    void* field_18;
};

extern "C" void FUN_0036b94c(void* p);

extern "C" void FUN_0050888c(S_50888c* obj) {
    obj->field_14 = 0;
    obj->field_15 = 0;
    FUN_0036b94c(&obj->field_18);
    obj->field_04 = 1;
}
