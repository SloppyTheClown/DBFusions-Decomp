// 0x4DE2E4: if the 4th argument is non-zero, calls FUN_003f9360 with the
// member at +0x1064 of the object DAT_006fdc24 points to, and 0.
struct Global_4de2e4 {
    char unknown_0000[0x1064];
    int member_1064;  // +0x1064; type unknown, only its address is used
};

extern "C" Global_4de2e4* DAT_006fdc24;
extern "C" void FUN_003f9360(int* member, int b);

extern "C" void FUN_004de2e4(int a, int b, int c, int d) {
    if (d == 0) return;
    FUN_003f9360(&DAT_006fdc24->member_1064, 0);
}
