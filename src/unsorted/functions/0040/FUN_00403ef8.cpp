// 0x403EF8: deleting destructor: stores the vtable 0x6D8D78, then walks a pointer
// 0x6d4 bytes forward (0x1b5 ints) and threads the result through three calls.

extern "C" int DAT_006d8d78[];  // vtable
extern "C" int FUN_00382ddc(int* p);
extern "C" int FUN_00387270(int x);
extern "C" void* FUN_003f4c5c(int x);  // destructor, returns the object
extern "C" void FUN_0030089c(void* object);

extern "C" void FUN_00403ef8(int* param_1) {
    param_1[0] = (int)DAT_006d8d78;
    int iVar1 = FUN_00382ddc(param_1 + 0x1b5);
    iVar1 = FUN_00387270(iVar1 - 0x340);
    FUN_0030089c(FUN_003f4c5c(iVar1 - 0x394));
}
