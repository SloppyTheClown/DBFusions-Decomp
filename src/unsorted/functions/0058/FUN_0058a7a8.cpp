// 0x58A7A8: checks the low nibble of the byte at param; if (nibble - 8) is
// unsigned-greater than 6, returns 0.0f (literal pool), otherwise calls
// FUN_0041ece8, passes its result and param to FUN_0058dd9c, and returns the
// float at offset 0x40 of the returned object.

struct FloatAt40_58a7a8 {
    int unknown_00[16];  // +0x00 to +0x3F
    float value;         // +0x40
};

extern "C" int FUN_0041ece8();
extern "C" void* FUN_0058dd9c(int a, unsigned char* b);

extern "C" float FUN_0058a7a8(unsigned char* param) {
    if ((*param & 0xf) - 8 > 6u) {
        return 0.0f;
    }
    int uVar1 = FUN_0041ece8();
    void* result = FUN_0058dd9c(uVar1, param);
    return ((struct FloatAt40_58a7a8*)result)->value;
}
