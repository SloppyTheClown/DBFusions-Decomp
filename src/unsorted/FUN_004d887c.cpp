// 0x4D887C: adds a short field at +0x48 to the result of FUN_002ffe6c,
// sign-extends it, stores it back, and if the sum is >= 0 resets the
// field to 0 and sets the byte at +0x4A to 4.
struct Object_4d887c {
    int unknown_00[18];   // 0x00..0x47
    unsigned short value_48;  // +0x48
    unsigned char flag_4a;    // +0x4A
};

extern "C" int DAT_006fed9c;
extern "C" int FUN_002ffe6c(int a, int b);

extern "C" int FUN_004d887c(Object_4d887c* obj) {
    int result = FUN_002ffe6c(0x3c, DAT_006fed9c);
    int sum = (short)(result + obj->value_48);
    obj->value_48 = (unsigned short)sum;
    if (sum >= 0) {
        obj->flag_4a = 4;
        obj->value_48 = 0;
    }
    return 0;
}
