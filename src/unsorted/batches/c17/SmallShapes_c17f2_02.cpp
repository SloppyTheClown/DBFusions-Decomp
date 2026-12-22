// Small game functions, batch c17f round 2, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_005e2e74[];
extern "C" unsigned char DAT_006d8d78[];
extern "C" unsigned char DAT_006dadbc[];
extern "C" unsigned char DAT_006dffc4[];
extern "C" unsigned char DAT_006fd86c[];
extern "C" unsigned char DAT_006ff50c[];
extern "C" unsigned char DAT_006ff610[];
extern "C" unsigned char DAT_006ffa60[];
extern "C" unsigned char DAT_006ffaac[];
extern "C" unsigned char DAT_006ffb50[];
extern "C" unsigned char DAT_006ffb7c[];
extern "C" unsigned char DAT_006ffb80[];
extern "C" unsigned char DAT_006ffb84[];
extern "C" unsigned char DAT_006ffb88[];
extern "C" unsigned char DAT_006ffb8c[];
extern "C" unsigned char DAT_006ffb90[];
extern "C" unsigned char DAT_0071118c[];
extern "C" unsigned char DAT_00711198[];
extern "C" unsigned char DAT_007111a8[];
extern "C" unsigned char DAT_007111b8[];
extern "C" unsigned char DAT_007111f8[];
extern "C" unsigned char DAT_0071f674[];
extern "C" unsigned char DAT_0071f67c[];
extern "C" unsigned char DAT_007411fc[];
extern "C" unsigned char DAT_007a6164[];
extern "C" unsigned char DAT_007a617c[];
extern "C" unsigned char DAT_007a6188[];
extern "C" unsigned char DAT_007a61e0[];
extern "C" unsigned char DAT_007a7000[];
extern "C" void FUN_00100000();
extern "C" int FUN_001601a8(int);
extern "C" void FUN_002a7ed0();
extern "C" int FUN_003033b8(int, int, int);
extern "C" void FUN_0034c588();
extern "C" int FUN_00382ddc(int, int);
extern "C" int FUN_00382f68(int);
extern "C" int FUN_0038b460(int, int);
extern "C" void FUN_00419f00();
extern "C" void FUN_00419f4c();
extern "C" int _ZN12Member387270D2Ev(int);
extern "C" int _ZN13Derived3F4B94D2Ev(int);
extern "C" int _ZdlPv(int);
extern "C" int __aeabi_vec_ctor_nocookie_nodtor(int, int, int, int);

// --- 0x3CCB68 ---
struct Object0_3ccb68 {
    int field0; // +0x0
};
extern "C" void FUN_003ccb68(Object0_3ccb68* object) {
    object->field0 = (int)DAT_006dadbc;
    int value_0 = FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_0038b460((int)object + 0xE68, (int)DAT_006dadbc)) - 0x8)) - 0x8)) - 0x8)) - 0x8)) - 0x8);
    *(int*)(value_0 - 0xC) = 0;
    *(int*)(value_0 - 0xE40) = (int)DAT_006d8d78;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member387270D2Ev((FUN_00382ddc(value_0 - 0x76C, (int)DAT_006d8d78)) - 0x340)) - 0x394));
}

// --- 0x40C2B8 ---
struct Object0_40c2b8 {
    unsigned char pad0[0xEC];
    unsigned char fieldEC; // +0xEC
    unsigned char fieldED; // +0xED
    unsigned char padEE[0x2];
    int fieldF0; // +0xF0
    int fieldF4; // +0xF4
    int fieldF8; // +0xF8
    int fieldFC; // +0xFC
    int field100; // +0x100
    int field104; // +0x104
    int field108; // +0x108
    int field10C; // +0x10C
    int field110; // +0x110
    int field114; // +0x114
    int field118; // +0x118
    int field11C; // +0x11C
    int field120; // +0x120
};
extern "C" int FUN_0040c2b8(int arg0) {
    int value_0 = FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((__aeabi_vec_ctor_nocookie_nodtor((__aeabi_vec_ctor_nocookie_nodtor(arg0 + 0xCC, (int)FUN_00419f00, 0x10, 0x11)) + 0x110, (int)FUN_00419f4c, 0x10, 0x10)) + 0x240)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) + 0x4);
    ((Object0_40c2b8*)value_0)->fieldF0 = 0;
    ((Object0_40c2b8*)value_0)->fieldEC = 0;
    ((Object0_40c2b8*)value_0)->fieldED = 0;
    ((Object0_40c2b8*)value_0)->fieldF4 = 0;
    ((Object0_40c2b8*)value_0)->fieldF8 = 0;
    ((Object0_40c2b8*)value_0)->fieldFC = 0;
    ((Object0_40c2b8*)value_0)->field100 = 0;
    ((Object0_40c2b8*)value_0)->field104 = 0;
    ((Object0_40c2b8*)value_0)->field108 = 0;
    ((Object0_40c2b8*)value_0)->field10C = 0;
    ((Object0_40c2b8*)value_0)->field110 = 0;
    ((Object0_40c2b8*)value_0)->field114 = 0;
    ((Object0_40c2b8*)value_0)->field118 = 0;
    ((Object0_40c2b8*)value_0)->field11C = 0;
    ((Object0_40c2b8*)value_0)->field120 = 0;
    return value_0 - 0x434;
}

// --- 0x59C970 ---
struct Object0_59c970 {
    int field0; // +0x0
};
extern "C" int FUN_0059c970() {
    int value_0 = (int)DAT_006ffb80;
    ((Object0_59c970*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59CE68 ---
struct Object0_59ce68 {
    int field0; // +0x0
};
extern "C" int FUN_0059ce68() {
    int value_0 = (int)DAT_006ffa60;
    ((Object0_59ce68*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59CE7C ---
struct Object0_59ce7c {
    int field0; // +0x0
};
extern "C" void FUN_0059ce7c() {
    int value_0 = (int)DAT_007a6188;
    ((Object0_59ce7c*)value_0)->field0 = 0;
    FUN_001601a8(value_0);
    int value_1 = (int)FUN_00100000;
    int value_2 = (int)FUN_002a7ed0;
    FUN_003033b8(value_0, value_2, value_1);
}

// --- 0x59CF10 ---
struct Object0_59cf10 {
    int field0; // +0x0
};
extern "C" int FUN_0059cf10() {
    int value_0 = (int)DAT_00711198;
    ((Object0_59cf10*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59CF24 ---
struct Object0_59cf24 {
    int field0; // +0x0
};
extern "C" int FUN_0059cf24() {
    int value_0 = (int)DAT_006ff610;
    ((Object0_59cf24*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59CFCC ---
struct Object0_59cfcc {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
extern "C" int FUN_0059cfcc() {
    int value_0 = (int)DAT_007a7000;
    ((Object0_59cfcc*)value_0)->field24 = (int)0xE7E3FFFFu;
    return value_0;
}

// --- 0x59DB74 ---
struct Object0_59db74 {
    int field0; // +0x0
};
extern "C" int FUN_0059db74() {
    int value_0 = (int)DAT_006ffaac;
    ((Object0_59db74*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59DC30 ---
struct Object0_59dc30 {
    int field0; // +0x0
};
extern "C" int FUN_0059dc30() {
    int value_0 = (int)DAT_007111b8;
    ((Object0_59dc30*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59DC7C ---
struct Object0_59dc7c {
    int field0; // +0x0
};
extern "C" int FUN_0059dc7c() {
    int value_0 = (int)DAT_0071f67c;
    ((Object0_59dc7c*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59DC90 ---
struct Object0_59dc90 {
    int field0; // +0x0
};
extern "C" int FUN_0059dc90() {
    int value_0 = (int)DAT_006ffb50;
    ((Object0_59dc90*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59DCA4 ---
struct Object0_59dca4 {
    int field0; // +0x0
};
extern "C" int FUN_0059dca4() {
    int value_0 = (int)DAT_006ffb7c;
    ((Object0_59dca4*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59DD94 ---
struct Object0_59dd94 {
    int field0; // +0x0
};
extern "C" void FUN_0059dd94() {
    int value_0 = (int)DAT_007a6164;
    int value_1 = (int)FUN_0034c588;
    __aeabi_vec_ctor_nocookie_nodtor(value_0, value_1, 0xC, 2);
    int value_2 = (int)DAT_007a617c;
    ((Object0_59dd94*)value_2)->field0 = 0;
    FUN_001601a8(value_2);
    int value_3 = (int)FUN_00100000;
    int value_4 = (int)FUN_002a7ed0;
    FUN_003033b8(value_2, value_4, value_3);
}

// --- 0x59DDE8 ---
struct Object0_59dde8 {
    int field0; // +0x0
};
extern "C" int FUN_0059dde8() {
    int value_0 = (int)DAT_0071118c;
    ((Object0_59dde8*)value_0)->field0 = (int)0xE7E3FFFFu;
    return value_0;
}

// --- 0x59EBD0 ---
struct Object0_59ebd0 {
    int field0; // +0x0
};
extern "C" int FUN_0059ebd0() {
    int value_0 = (int)DAT_007111a8;
    ((Object0_59ebd0*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59EC74 ---
struct Object0_59ec74 {
    int field0; // +0x0
};
extern "C" void FUN_0059ec74() {
    int value_0 = (int)DAT_007a61e0;
    ((Object0_59ec74*)value_0)->field0 = 0;
    FUN_001601a8(value_0);
    int value_1 = (int)FUN_00100000;
    int value_2 = (int)FUN_002a7ed0;
    FUN_003033b8(value_0, value_2, value_1);
}

// --- 0x59ECE8 ---
struct Object0_59ece8 {
    int field0; // +0x0
};
extern "C" int FUN_0059ece8() {
    int value_0 = (int)DAT_007411fc;
    int value_1 = (int)DAT_006dffc4;
    ((Object0_59ece8*)value_0)->field0 = value_1;
    return value_0;
}

// --- 0x59F55C ---
struct Object0_59f55c {
    int field0; // +0x0
};
extern "C" int FUN_0059f55c() {
    int value_0 = (int)DAT_006ffb88;
    ((Object0_59f55c*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59F570 ---
struct Object0_59f570 {
    int field0; // +0x0
};
extern "C" int FUN_0059f570() {
    int value_0 = (int)DAT_006ffb90;
    ((Object0_59f570*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59FC30 ---
struct Object0_59fc30 {
    int field0; // +0x0
};
extern "C" int FUN_0059fc30() {
    int value_0 = (int)DAT_0071f674;
    ((Object0_59fc30*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59FCEC ---
struct Object0_59fcec {
    int field0; // +0x0
};
extern "C" int FUN_0059fcec() {
    int value_0 = (int)DAT_006ffb8c;
    ((Object0_59fcec*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x5A0780 ---
struct Object0_5a0780 {
    int field0; // +0x0
};
extern "C" int FUN_005a0780() {
    int value_0 = (int)DAT_007111f8;
    ((Object0_5a0780*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x5A0874 ---
struct Object0_5a0874 {
    int field0; // +0x0
};
extern "C" int FUN_005a0874() {
    int value_0 = (int)DAT_006ffb84;
    ((Object0_5a0874*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x5A3A74 ---
struct Object0_5a3a74 {
    int field0; // +0x0
};
extern "C" int FUN_005a3a74() {
    int value_0 = (int)DAT_006fd86c;
    int value_1 = (int)DAT_005e2e74;
    ((Object0_5a3a74*)value_0)->field0 = value_1;
    return value_0;
}

// --- 0x5A3ADC ---
struct Object0_5a3adc {
    int field0; // +0x0
};
extern "C" int FUN_005a3adc() {
    int value_0 = (int)DAT_006ff50c;
    ((Object0_5a3adc*)value_0)->field0 = 0;
    return value_0;
}
