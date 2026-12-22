// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_006ffb64[];
extern "C" unsigned char DAT_006ffb68[];
extern "C" unsigned char DAT_007111b0[];
extern "C" unsigned char DAT_00711d78[];
extern "C" unsigned char DAT_00711d7c[];
extern "C" unsigned char DAT_00770a68[];
extern "C" unsigned char DAT_00770efc[];
extern "C" unsigned char DAT_00883410[];
extern "C" void FUN_00100000();
extern "C" void FUN_002a7f24();
extern "C" void FUN_002a7f50();
extern "C" void FUN_002ad044();
extern "C" int FUN_003033b8(int, int, int);
extern "C" int FUN_00382f68(int, int, int);
extern "C" void FUN_00516c78();
extern "C" int FUN_0051f8a8(int);
extern "C" int FUN_0052cc0c(int);
extern "C" void FUN_0052cc78();
extern "C" void FUN_0057d5bc();

// --- 0x59C8DC ---
struct Object0_59c8dc {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
    int fieldC; // +0xC
    unsigned char field10; // +0x10
    unsigned char pad11[0x3];
    int field14; // +0x14
    unsigned char field18; // +0x18
};
struct Object1_59c8dc {
    int field0; // +0x0
};
extern "C" void FUN_0059c8dc() {
    ((Object0_59c8dc*)DAT_00883410)->field0 = 0;
    ((Object0_59c8dc*)DAT_00883410)->field4 = 0;
    ((Object0_59c8dc*)DAT_00883410)->field8 = 0;
    ((Object0_59c8dc*)DAT_00883410)->fieldC = 0;
    ((Object0_59c8dc*)DAT_00883410)->field10 = 0;
    ((Object0_59c8dc*)DAT_00883410)->field14 = 0;
    ((Object0_59c8dc*)DAT_00883410)->field18 = 0;
    FUN_00382f68((int)DAT_00883410, (int)FUN_002a7f24, (int)FUN_00100000);
    ((Object1_59c8dc*)DAT_007111b0)->field0 = 0;
    FUN_003033b8((int)DAT_007111b0, (int)FUN_002ad044, (int)FUN_00100000);
}

// --- 0x59E150 ---
extern "C" void FUN_0059e150() {
    FUN_00382f68(FUN_0051f8a8((int)DAT_00770a68), (int)FUN_00516c78, (int)FUN_00100000);
    FUN_003033b8(FUN_0052cc0c((int)DAT_00770efc), (int)FUN_0052cc78, (int)FUN_00100000);
}

// --- 0x59ED74 ---
struct Object0_59ed74 {
    int field0; // +0x0
};
struct Object1_59ed74 {
    int field0; // +0x0
};
extern "C" void FUN_0059ed74() {
    ((Object0_59ed74*)DAT_00711d78)->field0 = 0;
    FUN_00382f68((int)DAT_00711d78, (int)FUN_0057d5bc, (int)FUN_00100000);
    ((Object1_59ed74*)DAT_00711d7c)->field0 = 0;
    FUN_003033b8((int)DAT_00711d7c, (int)FUN_0057d5bc, (int)FUN_00100000);
}

// --- 0x59F08C ---
extern "C" void FUN_0059f08c() {
    FUN_00382f68((int)DAT_006ffb64, (int)FUN_002a7f50, (int)FUN_00100000);
    FUN_003033b8((int)DAT_006ffb68, (int)FUN_002a7f50, (int)FUN_00100000);
}
