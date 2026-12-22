// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_005e3ae0[];
extern "C" unsigned char DAT_005e3af0[];
extern "C" unsigned char DAT_005e3b84[];
extern "C" unsigned char DAT_005e3b94[];
extern "C" unsigned char DAT_006d8d78[];
extern "C" unsigned char DAT_006d9308[];
extern "C" unsigned char DAT_006da308[];
extern "C" unsigned char DAT_006dabb4[];
extern "C" unsigned char DAT_006db124[];
extern "C" unsigned char DAT_006db18c[];
extern "C" unsigned char DAT_006db2dc[];
extern "C" unsigned char DAT_006fd7e8[];
extern "C" unsigned char DAT_006fdc1c[];
extern "C" int FUN_00370ca0(int);
extern "C" int FUN_00382ddc(int, int);
extern "C" int FUN_00382f68(int, int);
extern "C" int FUN_0038adc8(int);
extern "C" int FUN_003c43fc(int, int);
extern "C" int FUN_003cf558(int);
extern "C" int FUN_003daf48(int);
extern "C" int FUN_003e0d54(int, int);
extern "C" int FUN_003ea800(int, int, int, int);
extern "C" int FUN_003f2b68(int, int, int, int);
extern "C" int FUN_003f2f10(int, int);
extern "C" int FUN_003f32f4(int, int, int);
extern "C" int FUN_003f4580(int, int);
extern "C" int FUN_003f4b30(int, int, int);
extern "C" int FUN_005052d8(int, int);
extern "C" int _ZN12Member387270D2Ev(int);
extern "C" int _ZN12Member3E62F0D1Ev(int, int);
extern "C" int _ZN13Derived3F4B94C2Eiib(int, int, int, int);
extern "C" int _ZN13Derived3F4B94D2Ev(int);
extern "C" int _ZdlPv(int);

// --- 0x3937D0 ---
struct Object0_3937d0 {
    int field0; // +0x0
};
extern "C" void FUN_003937d0(Object0_3937d0* object) {
    object->field0 = (int)DAT_006d9308;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member387270D2Ev((FUN_00382f68((int)object + 0x8CC0, (int)DAT_006d9308)) - 0x4778)) - 0x4548));
}

// --- 0x3AAF54 ---
extern "C" void FUN_003aaf54(int arg0, int arg1) {
    FUN_003f4580(arg0, arg1);
    FUN_003c43fc(arg0 + 0x88, arg1);
}

// --- 0x3B874C ---
struct Object0_3b874c {
    int field0; // +0x0
};
extern "C" void FUN_003b874c(Object0_3b874c* object) {
    object->field0 = (int)DAT_006da308;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member387270D2Ev((FUN_00382f68((int)object + 0x400, (int)DAT_006da308)) - 0x318)) - 0xE8));
}

// --- 0x3C43DC ---
extern "C" void FUN_003c43dc(int arg0, int arg1) {
    FUN_003f4580(arg0, arg1);
    FUN_003c43fc(arg0 + 0x88, arg1);
}

// --- 0x3C5450 ---
extern "C" int FUN_003c5450() {
    return 0x1E;
}

// --- 0x3C5458 ---
extern "C" int FUN_003c5458(int arg0) {
    FUN_003f2b68(arg0, (int)0xC166CADDu, 1, 0);
    return 1;
}

// --- 0x3C5CBC ---
struct Object0_3c5cbc {
    int field0; // +0x0
};
extern "C" void FUN_003c5cbc() {
    FUN_0038adc8((((Object0_3c5cbc*)DAT_006fdc1c)->field0) + 0x490);
}

// --- 0x3C8204 ---
extern "C" int FUN_003c8204() {
    return 1;
}

// --- 0x3C820C ---
extern "C" int FUN_003c820c() {
    return 1;
}

// --- 0x3C8234 ---
extern "C" int FUN_003c8234() {
    return 1;
}

// --- 0x3C8924 ---
extern "C" int FUN_003c8924() {
    return 1;
}

// --- 0x3C9310 ---
struct Object0_3c9310 {
    int field0; // +0x0
};
extern "C" void FUN_003c9310(Object0_3c9310* object) {
    object->field0 = (int)DAT_006d8d78;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member387270D2Ev((FUN_00382ddc((int)object + 0x6D4, (int)DAT_006d8d78)) - 0x340)) - 0x394));
}

// --- 0x3C95B4 ---
extern "C" void FUN_003c95b4() {
}

// --- 0x3C9968 ---
struct Object0_3c9968 {
    int field0; // +0x0
};
extern "C" void FUN_003c9968(Object0_3c9968* object) {
    object->field0 = (int)DAT_006dabb4;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((FUN_005052d8((int)object + 0x2E0, (int)DAT_006dabb4)) - 0x2E0));
}

// --- 0x3CB158 ---
struct Object0_3cb158 {
    unsigned char pad0[0x30];
    int field30; // +0x30
};
extern "C" void FUN_003cb158(Object0_3cb158* object) {
    if (object->field30 == ((int)0xC300C9F2u)) {
        FUN_003f4b30((int)object, (int)object + 0x45AC, (int)0xC300C9F2u);
        return;
    }
}

// --- 0x3CC4D8 ---
struct Object0_3cc4d8 {
    unsigned char pad0[0xE54];
    int fieldE54; // +0xE54
};
struct Object1_3cc4d8 {
    unsigned char pad0[0x118];
    unsigned char field118; // +0x118
};
extern "C" int FUN_003cc4d8(Object0_3cc4d8* object) {
    int value_0 = object->fieldE54;
    ((Object1_3cc4d8*)value_0)->field118 = (((Object1_3cc4d8*)value_0)->field118) & (-5);
    return value_0;
}

// --- 0x3CD7A0 ---
extern "C" void FUN_003cd7a0(int arg0) {
    FUN_003f2b68(arg0, 0x4A728FF6, 1, 0);
}

// --- 0x3CD7B4 ---
extern "C" int FUN_003cd7b4() {
    return 0x1F;
}

// --- 0x3CD7D0 ---
struct Object0_3cd7d0 {
    unsigned char pad0[0x18];
    int field18; // +0x18
};
extern "C" void FUN_003cd7d0(Object0_3cd7d0* object) {
    FUN_00370ca0(object->field18);
}

// --- 0x3CD7D8 ---
extern "C" void FUN_003cd7d8(int arg0) {
    _ZdlPv(_ZN13Derived3F4B94D2Ev(arg0));
}

// --- 0x3CE96C ---
struct Object0_3ce96c {
    unsigned char pad0[0x340];
    int field340; // +0x340
    unsigned char pad344[0x38];
    int field37C; // +0x37C
};
extern "C" void FUN_003ce96c(Object0_3ce96c* object, int arg1) {
    object->field340 = arg1;
    object->field37C = arg1;
}

// --- 0x3CEF48 ---
extern "C" void FUN_003cef48(int arg0, int arg1) {
    FUN_003ea800(arg1, (int)DAT_005e3af0, 4, 0);
}

// --- 0x3CEF60 ---
extern "C" int FUN_003cef60(int arg0, int arg1) {
    return (arg1 != 0) ? ((int)0x8C1993C7u) : 0x6217F2EB;
}

// --- 0x3CEF78 ---
extern "C" int FUN_003cef78() {
    return 0;
}

// --- 0x3CEF80 ---
extern "C" int FUN_003cef80() {
    return (int)0xDE4884D2u;
}

// --- 0x3CEF8C ---
extern "C" int FUN_003cef8c() {
    return 0x1510C27D;
}

// --- 0x3CEF98 ---
extern "C" int FUN_003cef98() {
    return (int)0xC38A745Du;
}

// --- 0x3CEFA4 ---
extern "C" int FUN_003cefa4() {
    return (int)0x8F4B61EFu;
}

// --- 0x3CEFF0 ---
extern "C" void FUN_003ceff0(int arg0, int arg1) {
    FUN_003ea800(arg1, (int)DAT_005e3b94, 4, 0);
}

// --- 0x3CF008 ---
extern "C" int FUN_003cf008(int arg0, int arg1) {
    return (arg1 != 0) ? ((int)0xDC502EEFu) : 0x325E4FC3;
}

// --- 0x3CF020 ---
extern "C" int FUN_003cf020() {
    return 0;
}

// --- 0x3CF028 ---
extern "C" int FUN_003cf028() {
    return 0x7CB147F6;
}

// --- 0x3CF034 ---
extern "C" int FUN_003cf034() {
    return 0x45597F55;
}

// --- 0x3CF040 ---
extern "C" int FUN_003cf040() {
    return 0x4ADD79BA;
}

// --- 0x3CF04C ---
extern "C" int FUN_003cf04c() {
    return 0x3FDC17D7;
}

// --- 0x3CF550 ---
extern "C" void FUN_003cf550(int arg0, int arg1, int arg2) {
    FUN_003cf558(arg2);
}

// --- 0x3D053C ---
extern "C" void FUN_003d053c() {
}

// --- 0x3D0C64 ---
struct Object0_3d0c64 {
    unsigned char pad0[0x30];
    int field30; // +0x30
};
extern "C" void FUN_003d0c64(Object0_3d0c64* object) {
    if (object->field30 == ((int)0x900FD989u)) {
        FUN_003f4b30((int)object, (int)object + 0x5368, (int)0x900FD989u);
        return;
    }
}

// --- 0x3D1388 ---
extern "C" void FUN_003d1388(int arg0) {
    FUN_003f2f10(arg0, 0x1ED91FCA);
}

// --- 0x3D1648 ---
struct Object0_3d1648 {
    int field0; // +0x0
};
extern "C" void FUN_003d1648(Object0_3d1648* object) {
    object->field0 = (int)DAT_006db124;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member3E62F0D1Ev((int)object + 0x8C, (int)DAT_006db124)) - 0x8C));
}

// --- 0x3D2430 ---
struct Object0_3d2430 {
    int field0; // +0x0
};
struct Object1_3d2430 {
    unsigned char pad0[0x8];
    unsigned char field8; // +0x8
    unsigned char pad9[0x3];
    int fieldC; // +0xC
    int field10; // +0x10
};
extern "C" int FUN_003d2430(int arg0, int arg1) {
    int value_0 = _ZN13Derived3F4B94C2Eiib(arg0, (int)0xEFCC00E7u, arg1, 1);
    ((Object0_3d2430*)value_0)->field0 = (int)DAT_006db18c;
    int value_1 = FUN_003e0d54(value_0 + 0x88, (int)DAT_006db18c);
    ((Object1_3d2430*)value_1)->field8 = 0;
    ((Object1_3d2430*)value_1)->fieldC = 0;
    ((Object1_3d2430*)value_1)->field10 = 0;
    return value_1 - 0x88;
}

// --- 0x3D2470 ---
struct Object0_3d2470 {
    int field0; // +0x0
};
extern "C" void FUN_003d2470(Object0_3d2470* object) {
    object->field0 = (int)DAT_006db18c;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((FUN_00382f68((int)object + 0x88, (int)DAT_006db18c)) - 0x88));
}

// --- 0x3D2F74 ---
extern "C" void FUN_003d2f74() {
}

// --- 0x3D3C80 ---
struct Object0_3d3c80 {
    int field0; // +0x0
};
extern "C" void FUN_003d3c80(Object0_3d3c80* object) {
    object->field0 = (int)DAT_006db2dc;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((FUN_00382f68((int)object + 0x10E8, (int)DAT_006db2dc)) - 0x10E8));
}

// --- 0x3D8400 ---
struct Object0_3d8400 {
    unsigned char pad0[0x2069];
    unsigned char field2069; // +0x2069
};
struct Object1_3d8400 {
    int field0; // +0x0
};
extern "C" int FUN_003d8400() {
    int value_0 = ((Object0_3d8400*)(((Object1_3d8400*)DAT_006fd7e8)->field0))->field2069;
    return (value_0 != 2) ? 0 : value_0;
}

// --- 0x3D8420 ---
extern "C" void FUN_003d8420(int arg0, int arg1) {
    FUN_003ea800(arg1, (int)DAT_005e3ae0, 4, (int)0x9FFBB1E7u);
}

// --- 0x3D843C ---
extern "C" int FUN_003d843c() {
    return 0x71F5D0CB;
}

// --- 0x3D8448 ---
extern "C" int FUN_003d8448() {
    return (int)0xFEE94331u;
}

// --- 0x3D8454 ---
struct Object0_3d8454 {
    unsigned char pad0[0x2069];
    unsigned char field2069; // +0x2069
};
struct Object1_3d8454 {
    int field0; // +0x0
};
extern "C" int FUN_003d8454() {
    return ((((Object0_3d8454*)(((Object1_3d8454*)DAT_006fd7e8)->field0))->field2069) == 2) ? 0x7BC2EA95 : ((int)0xEAB27167u);
}

// --- 0x3D8480 ---
extern "C" int FUN_003d8480() {
    return 0x6F2E05D;
}

// --- 0x3D848C ---
extern "C" int FUN_003d848c() {
    return 0x60D1A3D9;
}

// --- 0x3D84C4 ---
struct Object0_3d84c4 {
    unsigned char pad0[0x2069];
    unsigned char field2069; // +0x2069
};
struct Object1_3d84c4 {
    int field0; // +0x0
};
extern "C" int FUN_003d84c4() {
    return ((((Object0_3d84c4*)(((Object1_3d84c4*)DAT_006fd7e8)->field0))->field2069) == 2) ? 3 : 1;
}

// --- 0x3D84E8 ---
extern "C" void FUN_003d84e8(int arg0, int arg1) {
    FUN_003ea800(arg1, (int)DAT_005e3b84, 4, (int)0xAA1E50A0u);
}

// --- 0x3D8504 ---
extern "C" int FUN_003d8504() {
    return 0x4410318C;
}

// --- 0x3D8510 ---
extern "C" int FUN_003d8510() {
    return 0x7ACF44A8;
}

// --- 0x3D851C ---
struct Object0_3d851c {
    unsigned char pad0[0x2069];
    unsigned char field2069; // +0x2069
};
struct Object1_3d851c {
    int field0; // +0x0
};
extern "C" int FUN_003d851c() {
    return ((((Object0_3d851c*)(((Object1_3d851c*)DAT_006fd7e8)->field0))->field2069) == 2) ? 0x7BC2EA95 : ((int)0xEAB27167u);
}

// --- 0x3D8548 ---
extern "C" int FUN_003d8548() {
    return 0x3317011A;
}

// --- 0x3D8554 ---
extern "C" int FUN_003d8554() {
    return 0x5534429E;
}

// --- 0x3D87DC ---
struct Object0_3d87dc {
    unsigned char pad0[0x30];
    int field30; // +0x30
};
extern "C" void FUN_003d87dc(Object0_3d87dc* object) {
    if (object->field30 == ((int)0xE0B19D16u)) {
        FUN_003f32f4((int)object, object->field30, (int)0xE0B19D16u);
        return;
    }
}

// --- 0x3DAF38 ---
extern "C" void FUN_003daf38(int arg0) {
    _ZdlPv(FUN_003daf48(arg0));
}
