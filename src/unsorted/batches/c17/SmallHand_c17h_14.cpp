// Scene checks and list helpers, armcc 5.04 (hand batch c17h)

extern "C" int FUN_0011ed10(int, int, int, int, int, int, int);
extern "C" int FUN_004f820c(int, int);
extern "C" int FUN_005552f0(int);
extern "C" int FUN_005553c0(int);
struct Player3924c4 {
    int base;
};
extern "C" Player3924c4 DAT_006fd7e8;
extern "C" int FUN_003924c4() {
    int base = DAT_006fd7e8.base;
    int ok = FUN_005553c0(base) ^ 1;
    if (ok != 0) {
        FUN_004f820c(0x3B37642F, 0);
        if (FUN_005552f0(base) != 0)
            FUN_0011ed10(0xCCAD0A3, 0, 0, 0, 0, 0, -1);
    }
    return ok;
}

extern "C" int FUN_00502ffc(int);
extern "C" int FUN_003925b8() {
    int ok = FUN_00502ffc(DAT_006fd7e8.base);
    if (ok != 0) {
        FUN_004f820c(0x3B37642F, 0);
        FUN_0011ed10(0xCCAD0A3, 0, 0, 0, 0, 0, -1);
    }
    return ok;
}

extern "C" int FUN_0055548c(int);
extern "C" int FUN_0050295c(int);
extern "C" int FUN_003c9ec8() {
    int base = DAT_006fd7e8.base;
    int ok = FUN_0055548c(base) ^ 1;
    if (ok != 0) {
        FUN_004f820c(0x3B37642F, 0);
        if (FUN_0050295c(base) == 0)
            FUN_0011ed10(0xCCAD0A3, 0, 0, 0, 0, 0, -1);
    }
    return ok;
}

extern "C" int FUN_003dd1bc() {
    int base = DAT_006fd7e8.base;
    int ok = FUN_0055548c(base) ^ 1;
    if (ok != 0) {
        FUN_004f820c(0x3B37642F, 0);
        if (FUN_0050295c(base) == 0)
            FUN_0011ed10(0xCCAD0A3, 0, 0, 0, 0, 0, -1);
    }
    return ok;
}
