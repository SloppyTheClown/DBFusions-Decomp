// 0x5965D4: returns 1.0f when the byte at +0x11 is zero, otherwise the float at +0x24.
struct S_5965d4 {
    unsigned char unknown_00[0x11];
    unsigned char flag;
    unsigned char pad[0x12];
    float value;
};

extern "C" float FUN_005965d4(S_5965d4* obj) {
    return obj->flag == 0 ? 1.0f : obj->value;
}
