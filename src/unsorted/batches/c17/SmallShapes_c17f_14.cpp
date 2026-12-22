// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_005e8750[];
extern "C" unsigned char DAT_006fc138[];
extern "C" unsigned char DAT_006fec20[];
extern "C" unsigned char DAT_006fef78[];
extern "C" unsigned char DAT_00711078[];
extern "C" unsigned char DAT_0071f7e8[];
extern "C" unsigned char DAT_00743944[];
extern "C" unsigned char DAT_00762aa0[];
extern "C" unsigned char DAT_00762b30[];
extern "C" unsigned char DAT_007630f0[];
extern "C" unsigned char DAT_00763218[];
extern "C" unsigned char DAT_0076c410[];
extern "C" unsigned char DAT_0076de58[];
extern "C" unsigned char DAT_00772410[];
extern "C" unsigned char DAT_0077d868[];
extern "C" unsigned char DAT_0077d958[];
extern "C" unsigned char DAT_007a61d0[];
extern "C" unsigned char DAT_007b9010[];
extern "C" unsigned char DAT_007cbc78[];
extern "C" unsigned char DAT_00816274[];
extern "C" unsigned char DAT_00880564[];
extern "C" unsigned char DAT_008834c0[];
extern "C" void FUN_00100000();
extern "C" int FUN_001001c4(int, int, int, int);
extern "C" int FUN_0010ef54(int);
extern "C" void FUN_00117744();
extern "C" void FUN_00117b7c();
extern "C" int FUN_00163fc4(int);
extern "C" int FUN_0016ae08(int);
extern "C" void FUN_001fecb8();
extern "C" void FUN_001fee74();
extern "C" void FUN_0020fd2c();
extern "C" void FUN_002100f4();
extern "C" int FUN_002a5054(int);
extern "C" void FUN_002a5088();
extern "C" int FUN_002a71f8(int);
extern "C" void FUN_002a7b00();
extern "C" void FUN_002a7b24();
extern "C" void FUN_002a7b6c();
extern "C" void FUN_002a808c();
extern "C" int FUN_00300a28(int);
extern "C" int FUN_003033b8(int, int, int);
extern "C" int FUN_00382f68(int);
extern "C" void FUN_003ecb28();
extern "C" void FUN_00405040();
extern "C" void FUN_0056fb88();
extern "C" int __aeabi_memclr4(int, int);
extern "C" int __aeabi_vec_ctor_nocookie_nodtor(int, int, int, int);

// --- 0x592CBC ---
struct Object0_592cbc {
    unsigned char pad0[0x1376];
    signed char field1376; // +0x1376
};
extern "C" int FUN_00592cbc(Object0_592cbc* object) {
    return object->field1376;
}

// --- 0x592DA0 ---
extern "C" int FUN_00592da0() {
    return 0;
}

// --- 0x594064 ---
extern "C" int FUN_00594064() {
    return 7;
}

// --- 0x59495C ---
extern "C" int FUN_0059495c() {
    return 1;
}

// --- 0x594A24 ---
extern "C" int FUN_00594a24() {
    return 6;
}

// --- 0x59559C ---
struct Object0_59559c {
    unsigned char pad0[0x1D];
    unsigned char field1D; // +0x1D
};
extern "C" int FUN_0059559c(Object0_59559c* object) {
    return (object->field1D == 2) ? 1 : 0;
}

// --- 0x59764C ---
extern "C" void FUN_0059764c() {
}

// --- 0x598A0C ---
struct Object0_598a0c {
    unsigned char pad0[0x8];
    signed char field8; // +0x8
};
extern "C" int FUN_00598a0c(Object0_598a0c* object) {
    return object->field8;
}

// --- 0x598CE0 ---
struct Object0_598ce0 {
    unsigned char pad0[0x8];
    signed char field8; // +0x8
};
extern "C" int FUN_00598ce0(Object0_598ce0* object) {
    return object->field8;
}

// --- 0x599674 ---
extern "C" void FUN_00599674(int arg0) {
    FUN_00163fc4(FUN_00300a28(arg0 - 0x560));
}

// --- 0x599688 ---
extern "C" int FUN_00599688() {
    return 0;
}

// --- 0x599690 ---
extern "C" int FUN_00599690() {
    return 0x10;
}

// --- 0x5996AC ---
extern "C" int FUN_005996ac() {
    return 0;
}

// --- 0x5996B4 ---
extern "C" void FUN_005996b4(int arg0) {
    FUN_00163fc4(FUN_00382f68(arg0 - 0x5C0));
}

// --- 0x5996C8 ---
extern "C" int FUN_005996c8() {
    return 1;
}

// --- 0x5996D0 ---
extern "C" int FUN_005996d0() {
    return 1;
}

// --- 0x59ABBC ---
extern "C" void FUN_0059abbc() {
    FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((int)DAT_00762aa0)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) + 0x4);
    FUN_001001c4((int)DAT_00762b30, (int)FUN_003ecb28, 0x94, 5);
}

// --- 0x59ADEC ---
struct Object0_59adec {
    int field0; // +0x0
    int field4; // +0x4
};
extern "C" int FUN_0059adec() {
    ((Object0_59adec*)DAT_006fec20)->field0 = 0;
    ((Object0_59adec*)DAT_006fec20)->field4 = 0;
    return (int)DAT_006fec20;
}

// --- 0x59BA10 ---
extern "C" void FUN_0059ba10() {
    FUN_001001c4((int)DAT_0077d958, (int)FUN_00117744, 0x9A4, 4);
}

// --- 0x59BB20 ---
extern "C" void FUN_0059bb20() {
    FUN_003033b8(FUN_00382f68((int)DAT_007b9010), (int)FUN_002100f4, (int)FUN_00100000);
}

// --- 0x59C078 ---
struct Object0_59c078 {
    int field0; // +0x0
};
extern "C" void FUN_0059c078() {
    int value_0 = FUN_0010ef54(0x20000);
    ((Object0_59c078*)DAT_006fef78)->field0 = ((unsigned int)(FUN_0016ae08(value_0))) >> 3;
}

// --- 0x59C0FC ---
struct Object0_59c0fc {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
    int fieldC; // +0xC
    unsigned char field10; // +0x10
    unsigned char pad11[0x3];
    int field14; // +0x14
    unsigned char field18; // +0x18
};
extern "C" void FUN_0059c0fc() {
    ((Object0_59c0fc*)DAT_00816274)->field0 = 0;
    ((Object0_59c0fc*)DAT_00816274)->field4 = 0;
    ((Object0_59c0fc*)DAT_00816274)->field8 = 0;
    ((Object0_59c0fc*)DAT_00816274)->fieldC = 0;
    ((Object0_59c0fc*)DAT_00816274)->field10 = 0;
    ((Object0_59c0fc*)DAT_00816274)->field14 = 0;
    ((Object0_59c0fc*)DAT_00816274)->field18 = 0;
    FUN_003033b8((int)DAT_00816274, (int)FUN_002a808c, (int)FUN_00100000);
}

// --- 0x59C540 ---
extern "C" void FUN_0059c540() {
    __aeabi_vec_ctor_nocookie_nodtor((int)DAT_00743944, (int)FUN_00405040, 0x60, 5);
    FUN_003033b8(0, (int)FUN_001fecb8, (int)FUN_00100000);
}

// --- 0x59CA64 ---
struct Object0_59ca64 {
    unsigned char pad0[0x4];
    float field4; // +0x4
};
extern "C" float FUN_0059ca64() {
    ((Object0_59ca64*)DAT_006fc138)->field4 = 0.785398185f;
    return 0.785398185f;
}

// --- 0x59CD5C ---
extern "C" void FUN_0059cd5c() {
}

// --- 0x59D178 ---
extern "C" void FUN_0059d178() {
}

// --- 0x59D17C ---
extern "C" void FUN_0059d17c() {
}

// --- 0x59D2C4 ---
extern "C" void FUN_0059d2c4() {
    FUN_003033b8(FUN_002a5054((int)DAT_007cbc78), (int)FUN_002a5088, (int)FUN_00100000);
}

// --- 0x59D49C ---
struct Object0_59d49c {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
    int fieldC; // +0xC
};
extern "C" void FUN_0059d49c() {
    ((Object0_59d49c*)DAT_007a61d0)->field4 = 0;
    ((Object0_59d49c*)DAT_007a61d0)->field8 = 0;
    ((Object0_59d49c*)DAT_007a61d0)->fieldC = 0;
    ((Object0_59d49c*)DAT_007a61d0)->field0 = (int)DAT_005e8750;
    FUN_003033b8((int)DAT_007a61d0, (int)FUN_0056fb88, (int)FUN_00100000);
}

// --- 0x59D4D4 ---
struct Object0_59d4d4 {
    long long field0; // +0x0
};
extern "C" int FUN_0059d4d4() {
    ((Object0_59d4d4*)DAT_0071f7e8)->field0 = 268111856LL;
    return 0xFFB0FF0;
}

// --- 0x59D538 ---
struct Object0_59d538 {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
};
extern "C" int FUN_0059d538() {
    ((Object0_59d538*)DAT_008834c0)->field0 = 0xBE0;
    ((Object0_59d538*)DAT_008834c0)->field4 = 0xE60;
    ((Object0_59d538*)DAT_008834c0)->field8 = 0x820;
    return (int)DAT_008834c0;
}

// --- 0x59DEDC ---
struct Object0_59dedc {
    int field0; // +0x0
    unsigned short field4; // +0x4
};
extern "C" int FUN_0059dedc() {
    ((Object0_59dedc*)DAT_00711078)->field0 = 0;
    ((Object0_59dedc*)DAT_00711078)->field4 = 0;
    return (int)DAT_00711078;
}

// --- 0x59EDB8 ---
struct Object0_59edb8 {
    unsigned char field0; // +0x0
    unsigned char field1; // +0x1
    unsigned char field2; // +0x2
    unsigned char field3; // +0x3
    unsigned char field4; // +0x4
};
extern "C" void FUN_0059edb8() {
    ((Object0_59edb8*)DAT_0076c410)->field0 = 0;
    ((Object0_59edb8*)DAT_0076c410)->field1 = 0;
    ((Object0_59edb8*)DAT_0076c410)->field2 = 0;
    ((Object0_59edb8*)DAT_0076c410)->field3 = 0;
    ((Object0_59edb8*)DAT_0076c410)->field4 = 0;
    __aeabi_memclr4((int)DAT_0076c410 + 0x8, 0x210);
    FUN_001001c4((__aeabi_vec_ctor_nocookie_nodtor((__aeabi_vec_ctor_nocookie_nodtor((FUN_002a71f8((int)DAT_0076de58)) + 0xE4, (int)FUN_002a7b24, 8, 0x60)) + 0x300, (int)FUN_002a7b6c, 8, 4)) + 0x20, (int)FUN_002a7b00, 8, 0x10);
}

// --- 0x59F240 ---
extern "C" void FUN_0059f240() {
    __aeabi_vec_ctor_nocookie_nodtor((int)DAT_00880564, (int)FUN_0020fd2c, 0x1B8, 2);
    FUN_003033b8(0, (int)FUN_001fee74, (int)FUN_00100000);
}

// --- 0x5A3748 ---
struct Object0_5a3748 {
    float field0; // +0x0
    float field4; // +0x4
    float field8; // +0x8
    float fieldC; // +0xC
};
extern "C" float FUN_005a3748() {
    ((Object0_5a3748*)DAT_0077d868)->field0 = 1.0f;
    ((Object0_5a3748*)DAT_0077d868)->field4 = 1.0f;
    ((Object0_5a3748*)DAT_0077d868)->field8 = 1.0f;
    ((Object0_5a3748*)DAT_0077d868)->fieldC = 1.0f;
    return 1.0f;
}

// --- 0x5A376C ---
struct Object0_5a376c {
    float field0; // +0x0
    float field4; // +0x4
    float field8; // +0x8
    float fieldC; // +0xC
};
extern "C" float FUN_005a376c() {
    ((Object0_5a376c*)DAT_00772410)->field0 = 0.0f;
    ((Object0_5a376c*)DAT_00772410)->field4 = 0.0f;
    ((Object0_5a376c*)DAT_00772410)->field8 = 0.0f;
    ((Object0_5a376c*)DAT_00772410)->fieldC = 1.0f;
    return 0.0f;
}

// --- 0x5A37CC ---
extern "C" void FUN_005a37cc() {
    __aeabi_vec_ctor_nocookie_nodtor((int)DAT_007630f0, (int)FUN_00117b7c, 0x128, 1);
    FUN_001001c4((int)DAT_00763218, (int)FUN_00117744, 0x9A4, 1);
}

// --- 0x5DBAA8 ---
extern "C" void FUN_005dbaa8() {
}

// --- 0x5DBAAC ---
extern "C" void FUN_005dbaac() {
}
