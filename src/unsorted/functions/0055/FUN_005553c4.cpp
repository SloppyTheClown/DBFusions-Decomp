// 0x5553C4: returns 1 if the value from FUN_00556e50() is 1 or 2, else 0.
extern "C" unsigned char FUN_00556e50();

extern "C" int FUN_005553c4() {
    int iVar1 = FUN_00556e50();
    return iVar1 == 1 || iVar1 == 2;
}
