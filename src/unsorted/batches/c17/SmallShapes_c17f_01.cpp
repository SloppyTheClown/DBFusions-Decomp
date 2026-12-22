// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_006d8388[];
extern "C" unsigned char DAT_006d8d78[];
extern "C" unsigned char DAT_006d8e68[];
extern "C" unsigned char DAT_006d8f54[];
extern "C" unsigned char DAT_006d9104[];
extern "C" unsigned char DAT_006d93b8[];
extern "C" unsigned char DAT_006d9790[];
extern "C" unsigned char DAT_006fced8[];
extern "C" unsigned char DAT_006fde90[];
extern "C" unsigned char DAT_006fdfd4[];
extern "C" unsigned char DAT_006fef00[];
extern "C" int FUN_001188b0(int, int);
extern "C" int FUN_003565a0(int, int, int);
extern "C" int FUN_003600b8(int);
extern "C" int FUN_00382ddc(int, int);
extern "C" int FUN_00387428(int, int, int);
extern "C" int FUN_0038a308(int, int);
extern "C" int FUN_0038b3a8(int);
extern "C" int FUN_0038b460(int, int);
extern "C" int FUN_0038f100(int);
extern "C" int FUN_003902fc(int);
extern "C" int FUN_003962c0(int, int, int);
extern "C" int FUN_0039fc48(int);
extern "C" int FUN_003a74f0(int, int);
extern "C" int FUN_003acb64(int, int);
extern "C" int FUN_003d1e18(int, int);
extern "C" int FUN_003eae54(int, int);
extern "C" int FUN_003eb434(int, int);
extern "C" int FUN_003f2b68(int, int, int, int);
extern "C" int FUN_003f2f10(int, int);
extern "C" int FUN_0045dd24(int);
extern "C" int FUN_005052d8(int, int);
extern "C" int _ZN12Member387270C1Ei(int, int);
extern "C" int _ZN12Member387270D2Ev(int);
extern "C" int _ZN13Derived3F4B94D2Ev(int);
extern "C" int _ZdlPv(int);

// --- 0x380778 ---
struct Object0_380778 {
    int field0; // +0x0
};
extern "C" void FUN_00380778(Object0_380778* object) {
    object->field0 = (int)DAT_006d8d78;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member387270D2Ev((FUN_00382ddc((int)object + 0x6D4, (int)DAT_006d8d78)) - 0x340)) - 0x394));
}

// --- 0x382DFC ---
extern "C" int FUN_00382dfc() {
    return 1;
}

// --- 0x382E04 ---
struct Object0_382e04 {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
extern "C" void FUN_00382e04(Object0_382e04* object) {
    FUN_003f2b68((int)object, 0x56DB2348, 1, object->field24);
}

// --- 0x382ED4 ---
struct Object0_382ed4 {
    int field0; // +0x0
    int field4; // +0x4
};
extern "C" void FUN_00382ed4(Object0_382ed4* object) {
    object->field0 = 0;
    object->field4 = 0;
}

// --- 0x382F68 ---
extern "C" void FUN_00382f68() {
}

// --- 0x38433C ---
extern "C" void FUN_0038433c() {
}

// --- 0x384F30 ---
extern "C" void FUN_00384f30() {
}

// --- 0x3854C4 ---
struct Object0_3854c4 {
    int field0; // +0x0
};
extern "C" void FUN_003854c4(Object0_3854c4* object) {
    object->field0 = (int)DAT_006d8e68;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((FUN_005052d8((int)object + 0x2E4, (int)DAT_006d8e68)) - 0x2E4));
}

// --- 0x3854E8 ---
struct Object0_3854e8 {
    int field0; // +0x0
};
extern "C" void FUN_003854e8() {
    int value_0 = ((Object0_3854e8*)DAT_006fced8)->field0;
    if (value_0 != 0) {
        FUN_0045dd24(value_0);
        return;
    }
}

// --- 0x3856E0 ---
extern "C" void FUN_003856e0(int arg0) {
    _ZdlPv(_ZN13Derived3F4B94D2Ev(arg0));
}

// --- 0x3857C8 ---
extern "C" void FUN_003857c8() {
}

// --- 0x3857CC ---
extern "C" void FUN_003857cc() {
}

// --- 0x3871EC ---
extern "C" void FUN_003871ec(int arg0) {
    _ZN12Member387270C1Ei(arg0, 0);
}

// --- 0x387858 ---
struct Object0_387858 {
    int field0; // +0x0
    int field4; // +0x4
    unsigned char field8; // +0x8
};
extern "C" void FUN_00387858(Object0_387858* object) {
    object->field4 = 0;
    object->field0 = (int)DAT_006d8f54;
    object->field8 = 0;
}

// --- 0x388468 ---
struct Object0_388468 {
    unsigned char field0; // +0x0
};
struct Object1_388468 {
    unsigned char pad0[0x88];
    int field88; // +0x88
};
extern "C" void FUN_00388468(Object1_388468* object) {
    object->field88 = ((((Object0_388468*)DAT_006fdfd4)->field0) != 0) ? 1 : 2;
}

// --- 0x38A2FC ---
extern "C" void FUN_0038a2fc(int arg0) {
    FUN_0038a308(arg0 + 0x8C, 1);
}

// --- 0x38B4C4 ---
extern "C" void FUN_0038b4c4() {
}

// --- 0x38BC88 ---
extern "C" void FUN_0038bc88() {
}

// --- 0x38C108 ---
struct Object0_38c108 {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
    int fieldC; // +0xC
    int field10; // +0x10
};
extern "C" void FUN_0038c108(Object0_38c108* object) {
    object->field4 = 0;
    object->field0 = (int)DAT_006d9104;
    object->field8 = 0;
    object->fieldC = 0;
    object->field10 = 0;
}

// --- 0x38D400 ---
extern "C" int FUN_0038d400(int arg0, int arg1) {
    FUN_0038b3a8(arg0 + 0x7264);
    return arg1;
}

// --- 0x38DF9C ---
struct Object0_38df9c {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
    int fieldC; // +0xC
    int field10; // +0x10
    int field14; // +0x14
};
extern "C" void FUN_0038df9c(Object0_38df9c* object) {
    object->field4 = 0;
    object->field0 = 8;
    object->field8 = 0;
    object->fieldC = 0;
    object->field10 = 0;
    object->field14 = 0;
}

// --- 0x38E0A8 ---
struct Object0_38e0a8 {
    int field0; // +0x0
    unsigned char field4; // +0x4
    unsigned char pad5[0x3];
    int field8; // +0x8
    int fieldC; // +0xC
    int field10; // +0x10
};
extern "C" int FUN_0038e0a8(Object0_38e0a8* object) {
    object->field0 = 0;
    object->field4 = 0;
    object->field8 = 2;
    object->fieldC = 4;
    object->field10 = 1;
    return (int)object;
}

// --- 0x38EBA8 ---
extern "C" void FUN_0038eba8() {
}

// --- 0x38EBAC ---
struct Object0_38ebac {
    unsigned char pad0[0x39];
    unsigned char field39; // +0x39
};
extern "C" int FUN_0038ebac(Object0_38ebac* object) {
    return object->field39;
}

// --- 0x38F0B0 ---
extern "C" void FUN_0038f0b0(int arg0) {
    _ZdlPv(_ZN13Derived3F4B94D2Ev(arg0));
}

// --- 0x38F3D0 ---
struct Object0_38f3d0 {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
extern "C" void FUN_0038f3d0() {
    FUN_0038f100(((Object0_38f3d0*)DAT_006fde90)->field4);
}

// --- 0x38FDE0 ---
struct Object0_38fde0 {
    unsigned char pad0[0x2B];
    unsigned char field2B; // +0x2B
    unsigned char pad2C[0x33FA0];
    int field33FCC; // +0x33FCC
};
extern "C" int FUN_0038fde0(Object0_38fde0* object) {
    FUN_003565a0(object->field33FCC, 0, 0);
    object->field2B = 0;
    return 0;
}

// --- 0x38FE3C ---
struct Object0_38fe3c {
    unsigned char pad0[0x2B];
    unsigned char field2B; // +0x2B
    unsigned char pad2C[0x33FA0];
    int field33FCC; // +0x33FCC
};
extern "C" int FUN_0038fe3c(Object0_38fe3c* object, int arg1) {
    FUN_003565a0(object->field33FCC, 1, arg1);
    object->field2B = 1;
    return 1;
}

// --- 0x38FE64 ---
struct Object0_38fe64 {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
extern "C" void FUN_0038fe64(Object0_38fe64* object) {
    int value_0 = object->field24;
    if (value_0 != 0) {
        ((int (*)(int))value_0)(value_0);
        return;
    }
}

// --- 0x3902EC ---
extern "C" void FUN_003902ec(int arg0) {
    _ZdlPv(FUN_003902fc(arg0));
}

// --- 0x39085C ---
extern "C" int FUN_0039085c() {
    return 1;
}

// --- 0x390864 ---
extern "C" int FUN_00390864() {
    return 1;
}

// --- 0x39086C ---
extern "C" int FUN_0039086c() {
    return 1;
}

// --- 0x390874 ---
extern "C" void FUN_00390874() {
}

// --- 0x3946F4 ---
extern "C" void FUN_003946f4() {
}

// --- 0x39505C ---
struct Object0_39505c {
    int field0; // +0x0
};
extern "C" void FUN_0039505c(Object0_39505c* object) {
    object->field0 = (int)DAT_006d93b8;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((FUN_003a74f0((int)object + 0x88, (int)DAT_006d93b8)) - 0x88));
}

// --- 0x395080 ---
struct Object0_395080 {
    unsigned char pad0[0xDC4];
    int fieldDC4; // +0xDC4
    unsigned char padDC8[0x5BC];
    unsigned char field1384; // +0x1384
    unsigned char pad1385[0x3];
    int field1388; // +0x1388
};
extern "C" void FUN_00395080(Object0_395080* object) {
    if (object->fieldDC4 != 0) {
        FUN_003d1e18((int)object + 0xE34, 1);
        return;
    }
    if (object->field1384 == 1) {
        FUN_003962c0((int)object, 0, object->field1388);
        return;
    }
}

// --- 0x3970CC ---
extern "C" int FUN_003970cc() {
    return 0x1C;
}

// --- 0x3970D4 ---
extern "C" int FUN_003970d4(int arg0, int arg1) {
    return (arg1 != 0) ? 1 : 0;
}

// --- 0x397108 ---
extern "C" void FUN_00397108(int arg0) {
    _ZdlPv(_ZN13Derived3F4B94D2Ev(arg0));
}

// --- 0x39A6C8 ---
extern "C" int FUN_0039a6c8() {
    return 1;
}

// --- 0x39A8E8 ---
extern "C" int FUN_0039a8e8() {
    return 1;
}

// --- 0x39A95C ---
extern "C" int FUN_0039a95c() {
    return 1;
}

// --- 0x39ABC4 ---
struct Object0_39abc4 {
    unsigned char pad0[0x8];
    int field8; // +0x8
    unsigned char padC[0xC];
    int field18; // +0x18
    unsigned char pad1C[0x2560];
    unsigned char field257C; // +0x257C
};
struct Object1_39abc4 {
    unsigned char pad0[0x1E];
    signed char field1E; // +0x1E
};
extern "C" int FUN_0039abc4(Object0_39abc4* object) {
    object->field257C = 0;
    FUN_00387428(object->field18, ((Object1_39abc4*)object->field8)->field1E, 0x257C);
    return 1;
}

// --- 0x39C43C ---
extern "C" void FUN_0039c43c() {
}

// --- 0x39C440 ---
extern "C" void FUN_0039c440() {
}

// --- 0x39CF50 ---
struct Object0_39cf50 {
    unsigned char pad0[0x39];
    unsigned char field39; // +0x39
};
extern "C" int FUN_0039cf50(Object0_39cf50* object) {
    return object->field39;
}

// --- 0x39D4F8 ---
extern "C" void FUN_0039d4f8() {
}

// --- 0x39D4FC ---
extern "C" void FUN_0039d4fc() {
}

// --- 0x39EE30 ---
struct Object0_39ee30 {
    unsigned char pad0[0xB78];
    int fieldB78; // +0xB78
};
struct Object1_39ee30 {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
struct Object2_39ee30 {
    int field0; // +0x0
};
extern "C" int FUN_0039ee30() {
    int value_0 = ((Object0_39ee30*)(((Object1_39ee30*)DAT_006fdfd4)->field4))->fieldB78;
    int value_1 = ((Object2_39ee30*)DAT_006fef00)->field0;
    int value_2 = FUN_001188b0(value_1, value_0);
    return (value_2 != 0) ? 1 : value_2;
}

// --- 0x39EF68 ---
extern "C" int FUN_0039ef68() {
    return 0;
}

// --- 0x39EF70 ---
extern "C" void FUN_0039ef70() {
}

// --- 0x39F13C ---
struct Object0_39f13c {
    int field0; // +0x0
};
extern "C" void FUN_0039f13c(Object0_39f13c* object) {
    object->field0 = (int)DAT_006d9790;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((FUN_003acb64((int)object + 0x8C, (int)DAT_006d9790)) - 0x8C));
}

// --- 0x39F424 ---
extern "C" int FUN_0039f424() {
    return 1;
}

// --- 0x39F42C ---
extern "C" void FUN_0039f42c() {
}

// --- 0x39F4A4 ---
extern "C" void FUN_0039f4a4() {
}

// --- 0x39FC40 ---
extern "C" void FUN_0039fc40(int arg0, int arg1, int arg2) {
    FUN_0039fc48(arg2);
}

// --- 0x3A0C98 ---
extern "C" void FUN_003a0c98(int arg0) {
    FUN_003eb434(FUN_003f2f10(arg0, (int)0xE027238Eu), 1);
}

// --- 0x3A0CB4 ---
extern "C" void FUN_003a0cb4(int arg0) {
    FUN_003600b8(arg0);
    FUN_003eae54(FUN_003f2f10(arg0, (int)0xE027238Eu), 1);
}

// --- 0x3A0CDC ---
struct Object0_3a0cdc {
    int field0; // +0x0
};
extern "C" void FUN_003a0cdc(Object0_3a0cdc* object) {
    object->field0 = (int)DAT_006d8388;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((FUN_0038b460((int)object + 0x88, (int)DAT_006d8388)) - 0x88));
}
