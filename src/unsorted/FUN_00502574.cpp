// 0x502574: checks a value from the thunk at 0x555528; if it is < 2, returns 0.
// Otherwise iterates 0..1, calling FUN_00119208(i & 0xff); returns 0 if any call
// returns 0, else 1.

extern "C" int FUN_00555528();
extern "C" int FUN_00119208(int x);

extern "C" int FUN_00502574() {
    unsigned int uVar1 = FUN_00555528();
    int uVar2;
    if (uVar1 < 2) {
        uVar2 = 0;
    } else {
        uVar1 = 0;
        do {
            int iVar3 = FUN_00119208(uVar1 & 0xff);
            if (iVar3 == 0) {
                return 0;
            }
            uVar1 = uVar1 + 1;
        } while (uVar1 < 2);
        uVar2 = 1;
    }
    return uVar2;
}
