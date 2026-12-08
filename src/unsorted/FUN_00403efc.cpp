// 0x403EFC: stores param_2 at the start of the object, then walks a pointer
// 0x6d4 bytes forward (0x1b5 ints) and threads the result through three calls.

extern "C" int FUN_00382ddc(int* p);
extern "C" int FUN_00387270(int x);
extern "C" void FUN_003f4c5c(int x);
extern "C" void FUN_0030089c();

extern "C" void FUN_00403efc(int* param_1, int param_2) {
    param_1[0] = param_2;
    int iVar1 = FUN_00382ddc(param_1 + 0x1b5);
    iVar1 = FUN_00387270(iVar1 - 0x340);
    FUN_003f4c5c(iVar1 - 0x394);
    FUN_0030089c();
}
