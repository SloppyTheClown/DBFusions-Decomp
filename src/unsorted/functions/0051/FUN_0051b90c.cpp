// 0x51B90C: if the byte at +0x328 is zero, call FUN_005aa9ec(param_2, 0, 0)
// and set the byte to 1.
struct Object_51b90c {
    unsigned char unknown_00[0x328];
    unsigned char flag_328;
};

extern "C" void FUN_005aa9ec(int a, int b, int c);

extern "C" void FUN_0051b90c(Object_51b90c* obj, int param_2) {
    if (obj->flag_328 == 0) {
        FUN_005aa9ec(param_2, 0, 0);
        obj->flag_328 = 1;
    }
}
