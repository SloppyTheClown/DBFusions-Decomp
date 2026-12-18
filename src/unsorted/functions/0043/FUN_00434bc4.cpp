// 0x434BC4: checks a condition via FUN_0047061c (values loaded from the two
// globals) and, if non-zero, tail-calls FUN_00434c1c with the three params
// and 6.
extern "C" int DAT_006fcef4;
extern "C" int DAT_006fcdf4;

extern "C" int FUN_0047061c(int a, int b);
extern "C" void FUN_00434c1c(int a, int b, int c, int d);

extern "C" void FUN_00434bc4(int param_1, int param_2, int param_3) {
    if (FUN_0047061c(DAT_006fcdf4, DAT_006fcef4) != 0) {
        FUN_00434c1c(param_1, param_2, param_3, 6);
    }
}
