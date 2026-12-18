// 0x4BC90: clears the 13 int fields at +0x524 (if non-zero) and the byte at +0x521.

struct Struct_40bc90 {
    char unknown_00[0x521];
    unsigned char byte_521;
    char pad_522[2];
    int values[13];
};

extern "C" void FUN_0040bc90(Struct_40bc90* obj) {
    for (int i = 0; i < 13; i++) {
        if (obj->values[i] != 0) {
            obj->values[i] = 0;
        }
    }
    obj->byte_521 = 0;
}
