// 0x57839C: stores the byte value at +0x0A when value is 0 or 1.
struct ByteStoreTarget_57839c {
    unsigned char pad_00[0xa];
    unsigned char field_0a;
};

extern "C" void FUN_0057839c(ByteStoreTarget_57839c* obj, int value) {
    if (value == 0 || value == 1) {
        obj->field_0a = value;
    }
}
