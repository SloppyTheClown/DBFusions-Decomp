// 0x3C34DC: loads the global word DAT_006fbd34, passes it to FUN_00594478,
// and returns 1 if the result is unsigned-greater-or-equal to 4, else 0.

extern "C" int DAT_006fbd34;

extern "C" int FUN_00594478(int value);

extern "C" int FUN_003c34dc() {
    int result = FUN_00594478(DAT_006fbd34);
    return (unsigned int)result >= 4u ? 1 : 0;
}
