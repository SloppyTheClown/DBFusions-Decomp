// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_006d89e4[];
extern "C" unsigned char DAT_006d99c8[];
extern "C" unsigned char DAT_006d9a10[];
extern "C" unsigned char DAT_006d9c8c[];
extern "C" unsigned char DAT_006d9cd4[];
extern "C" unsigned char DAT_006da1e0[];
extern "C" unsigned char DAT_006da490[];
extern "C" unsigned char DAT_006da604[];
extern "C" unsigned char DAT_006da650[];
extern "C" unsigned char DAT_006da698[];
extern "C" unsigned char DAT_006da6e0[];
extern "C" unsigned char DAT_006da7a0[];
extern "C" unsigned char DAT_006da858[];
extern "C" unsigned char DAT_006fd7e8[];
extern "C" unsigned char DAT_006fdfb4[];
extern "C" int FUN_00370ca0(int);
extern "C" int FUN_00382f68(int, int);
extern "C" int FUN_0038b460(int);
extern "C" int FUN_003a25b4(int);
extern "C" int FUN_003acb00(int);
extern "C" int FUN_003bf958(int, int);
extern "C" int FUN_003c5574(int, int);
extern "C" int FUN_003cede4(int, int);
extern "C" int FUN_003d2a70(int);
extern "C" int FUN_003d8138(int, int);
extern "C" int FUN_003dfa5c(int);
extern "C" int FUN_003f2a54(int, int, int, int);
extern "C" int FUN_003f2b68(int, int, int, int);
extern "C" int FUN_003f3494(int);
extern "C" int FUN_003f4580(int, int, int, int);
extern "C" int FUN_00502c98(int);
extern "C" int _ZN12Member387270D2Ev(int, int);
extern "C" int _ZN12Member3B34CCD2Ev(int);
extern "C" int _ZN12Member3E62F0D1Ev(int, int);
extern "C" int _ZN13Derived3F4B94C2Eiib(int, int, int, int);
extern "C" int _ZN13Derived3F4B94D2Ev(int);
extern "C" int _ZdlPv(int);

// --- 0x38C6E0 ---
struct Object0_38c6e0 {
    int field0; // +0x0
};
extern "C" void FUN_0038c6e0(Object0_38c6e0* object) {
    object->field0 = (int)DAT_006da604;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member387270D2Ev((int)object + 0x88, (int)DAT_006da604)) - 0x88));
}

// --- 0x3A0D00 ---
struct Object0_3a0d00 {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
    int fieldC; // +0xC
    unsigned char field10; // +0x10
};
extern "C" void FUN_003a0d00(Object0_3a0d00* object) {
    object->field0 = 0;
    object->field4 = 0;
    object->field8 = 0;
    object->fieldC = 0;
    object->field10 = 0;
}

// --- 0x3A0DD0 ---
extern "C" void FUN_003a0dd0(int arg0) {
    _ZdlPv(_ZN13Derived3F4B94D2Ev(arg0));
}

// --- 0x3A1004 ---
struct Object0_3a1004 {
    int field0; // +0x0
};
extern "C" void FUN_003a1004(Object0_3a1004* object) {
    object->field0 = (int)DAT_006d89e4;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member3B34CCD2Ev((FUN_003bf958((int)object + 0x5CC, (int)DAT_006d89e4)) - 0x544)) - 0x88));
}

// --- 0x3A1564 ---
extern "C" void FUN_003a1564(int arg0) {
    FUN_003f2a54(arg0, (int)0xADD2D7A7u, 0, 1);
}

// --- 0x3A19D4 ---
struct Object0_3a19d4 {
    int field0; // +0x0
};
struct Object1_3a19d4 {
    unsigned char pad0[0x8];
    unsigned char field8; // +0x8
};
extern "C" int FUN_003a19d4(int arg0, int arg1) {
    int value_0 = _ZN13Derived3F4B94C2Eiib(arg0, (int)0x83780F86u, arg1, 0);
    ((Object0_3a19d4*)value_0)->field0 = (int)DAT_006d99c8;
    int value_1 = FUN_003d2a70((FUN_003c5574(value_0 + 0x88, (int)DAT_006d99c8)) + 0x8);
    ((Object1_3a19d4*)value_1)->field8 = 0;
    return value_1 - 0x90;
}

// --- 0x3A1BC0 ---
struct Object0_3a1bc0 {
    unsigned char pad0[0x39];
    unsigned char field39; // +0x39
};
extern "C" int FUN_003a1bc0(Object0_3a1bc0* object) {
    return object->field39;
}

// --- 0x3A1F50 ---
struct Object0_3a1f50 {
    unsigned char pad0[0x4DB8];
    unsigned char field4DB8; // +0x4DB8
};
extern "C" void FUN_003a1f50(Object0_3a1f50* object, int arg1) {
    object->field4DB8 = 4;
    FUN_003f4580((int)object, arg1, 4, 0x4DB8);
}

// --- 0x3A2198 ---
struct Object0_3a2198 {
    int field0; // +0x0
};
extern "C" void FUN_003a2198(Object0_3a2198* object) {
    object->field0 = (int)DAT_006d9a10;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((FUN_0038b460((FUN_003a25b4((_ZN12Member3E62F0D1Ev((int)object + 0x4764, (int)DAT_006d9a10)) - 0x22C)) - 0x44B0)) - 0x88));
}

// --- 0x3A2700 ---
extern "C" void FUN_003a2700(int arg0) {
    _ZdlPv(_ZN13Derived3F4B94D2Ev(arg0));
}

// --- 0x3A3DAC ---
extern "C" void FUN_003a3dac(int arg0) {
    _ZdlPv(_ZN13Derived3F4B94D2Ev(arg0));
}

// --- 0x3A61BC ---
extern "C" void FUN_003a61bc() {
}

// --- 0x3A66A8 ---
struct Object0_3a66a8 {
    int field0; // +0x0
};
extern "C" void FUN_003a66a8(int arg0) {
    int value_0 = ((Object0_3a66a8*)DAT_006fd7e8)->field0;
    if (value_0 != 0) {
        FUN_00502c98(value_0);
    }
    FUN_003f3494(arg0);
}

// --- 0x3A77A8 ---
extern "C" void FUN_003a77a8() {
}

// --- 0x3A78F0 ---
struct Object0_3a78f0 {
    unsigned char pad0[0x14];
    unsigned char field14; // +0x14
};
extern "C" void FUN_003a78f0(Object0_3a78f0* object) {
    int value_0 = object->field14;
    if (value_0 == 3) {
        object->field14 = (value_0 == 3) ? 4 : value_0;
    }
}

// --- 0x3A7D70 ---
extern "C" void FUN_003a7d70() {
}

// --- 0x3A83A8 ---
struct Object0_3a83a8 {
    int field0; // +0x0
};
extern "C" void FUN_003a83a8(Object0_3a83a8* object) {
    object->field0 = (int)DAT_006d9c8c;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((FUN_00382f68((int)object + 0x88, (int)DAT_006d9c8c)) - 0x88));
}

// --- 0x3A91D4 ---
struct Object0_3a91d4 {
    int field0; // +0x0
};
extern "C" void FUN_003a91d4(Object0_3a91d4* object) {
    object->field0 = (int)DAT_006d9cd4;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member387270D2Ev((int)object + 0x454C, (int)DAT_006d9cd4)) - 0x454C));
}

// --- 0x3AAF74 ---
extern "C" void FUN_003aaf74(int arg0) {
    _ZdlPv(_ZN13Derived3F4B94D2Ev(arg0));
}

// --- 0x3AB0B4 ---
struct Object0_3ab0b4 {
    signed char field0; // +0x0
};
extern "C" int FUN_003ab0b4() {
    return ((Object0_3ab0b4*)DAT_006fdfb4)->field0;
}

// --- 0x3ACAF8 ---
extern "C" void FUN_003acaf8(int arg0) {
    FUN_003acb00(arg0 + 0x8C);
}

// --- 0x3B1A44 ---
extern "C" void FUN_003b1a44(int arg0) {
    _ZdlPv(_ZN13Derived3F4B94D2Ev(arg0));
}

// --- 0x3B1A54 ---
extern "C" void FUN_003b1a54(int arg0) {
    _ZdlPv(_ZN13Derived3F4B94D2Ev(arg0));
}

// --- 0x3B3890 ---
extern "C" void FUN_003b3890() {
}

// --- 0x3B4170 ---
extern "C" void FUN_003b4170() {
}

// --- 0x3B5924 ---
extern "C" void FUN_003b5924(int arg0) {
    FUN_003f2b68(arg0, (int)0xA58BC61Bu, 1, 0);
}

// --- 0x3B5938 ---
extern "C" int FUN_003b5938() {
    return 0x1F;
}

// --- 0x3B5954 ---
struct Object0_3b5954 {
    unsigned char pad0[0x18];
    int field18; // +0x18
};
extern "C" void FUN_003b5954(Object0_3b5954* object) {
    FUN_00370ca0(object->field18);
}

// --- 0x3B595C ---
extern "C" void FUN_003b595c(int arg0) {
    _ZdlPv(_ZN13Derived3F4B94D2Ev(arg0));
}

// --- 0x3B6364 ---
struct Object0_3b6364 {
    int field0; // +0x0
    unsigned char field4; // +0x4
    unsigned char pad5[0x3];
    int field8; // +0x8
    int fieldC; // +0xC
    unsigned char field10; // +0x10
    unsigned char pad11[0x1];
    unsigned short field12; // +0x12
    unsigned char pad14[0x7E];
    unsigned char field92; // +0x92
    unsigned char pad93[0x1];
    int field94; // +0x94
};
extern "C" void FUN_003b6364(Object0_3b6364* object) {
    object->field0 = (int)DAT_006da1e0;
    object->field4 = 0;
    object->field8 = 0;
    object->fieldC = 0;
    object->field10 = 0;
    object->field92 = 0;
    object->field94 = 0;
    object->field12 = 0;
}

// --- 0x3B7B2C ---
extern "C" void FUN_003b7b2c() {
}

// --- 0x3B9B80 ---
extern "C" void FUN_003b9b80() {
}

// --- 0x3B9C3C ---
extern "C" void FUN_003b9c3c(int arg0) {
    _ZdlPv(_ZN13Derived3F4B94D2Ev(arg0));
}

// --- 0x3BB30C ---
struct Object0_3bb30c {
    int field0; // +0x0
};
extern "C" void FUN_003bb30c(Object0_3bb30c* object) {
    object->field0 = (int)DAT_006da490;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member3E62F0D1Ev((int)object + 0x8C, (int)DAT_006da490)) - 0x8C));
}

// --- 0x3BC090 ---
extern "C" int FUN_003bc090() {
    return 0x1D;
}

// --- 0x3BC098 ---
extern "C" int FUN_003bc098(int arg0, int arg1) {
    return (arg1 != 0) ? 1 : 0;
}

// --- 0x3BC0C8 ---
extern "C" void FUN_003bc0c8(int arg0) {
    _ZdlPv(_ZN13Derived3F4B94D2Ev(arg0));
}

// --- 0x3BC1DC ---
extern "C" int FUN_003bc1dc() {
    return 0;
}

// --- 0x3BC1E4 ---
extern "C" void FUN_003bc1e4() {
}

// --- 0x3BD12C ---
struct Object0_3bd12c {
    int field0; // +0x0
};
extern "C" void FUN_003bd12c(Object0_3bd12c* object) {
    object->field0 = (int)DAT_006d89e4;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member3B34CCD2Ev((FUN_003bf958((int)object + 0x5CC, (int)DAT_006d89e4)) - 0x544)) - 0x88));
}

// --- 0x3BD15C ---
extern "C" void FUN_003bd15c() {
}

// --- 0x3C014C ---
extern "C" void FUN_003c014c() {
}

// --- 0x3C05C8 ---
struct Object0_3c05c8 {
    int field0; // +0x0
};
extern "C" void FUN_003c05c8(Object0_3c05c8* object) {
    object->field0 = (int)DAT_006da604;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member387270D2Ev((int)object + 0x88, (int)DAT_006da604)) - 0x88));
}

// --- 0x3C0B00 ---
struct Object0_3c0b00 {
    int field0; // +0x0
};
extern "C" void FUN_003c0b00(Object0_3c0b00* object) {
    object->field0 = (int)DAT_006da650;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member387270D2Ev((int)object + 0x88, (int)DAT_006da650)) - 0x88));
}

// --- 0x3C2030 ---
struct Object0_3c2030 {
    int field0; // +0x0
};
extern "C" void FUN_003c2030(Object0_3c2030* object) {
    object->field0 = (int)DAT_006da698;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((FUN_003cede4((int)object + 0x88, (int)DAT_006da698)) - 0x88));
}

// --- 0x3C2264 ---
struct Object0_3c2264 {
    int field0; // +0x0
};
extern "C" void FUN_003c2264(Object0_3c2264* object) {
    object->field0 = (int)DAT_006da6e0;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((FUN_00382f68((int)object + 0x88, (int)DAT_006da6e0)) - 0x88));
}

// --- 0x3C290C ---
extern "C" int FUN_003c290c() {
    return 1;
}

// --- 0x3C2914 ---
extern "C" int FUN_003c2914() {
    return 1;
}

// --- 0x3C293C ---
extern "C" int FUN_003c293c() {
    return 1;
}

// --- 0x3C2944 ---
extern "C" int FUN_003c2944() {
    return 1;
}

// --- 0x3C294C ---
extern "C" int FUN_003c294c() {
    return 1;
}

// --- 0x3C2954 ---
extern "C" int FUN_003c2954() {
    return 1;
}

// --- 0x3C29CC ---
extern "C" int FUN_003c29cc() {
    return 1;
}

// --- 0x3C2A0C ---
extern "C" int FUN_003c2a0c() {
    return 1;
}

// --- 0x3C2B6C ---
extern "C" int FUN_003c2b6c() {
    return 1;
}

// --- 0x3C2B74 ---
extern "C" int FUN_003c2b74() {
    return 1;
}

// --- 0x3C2C38 ---
struct Object0_3c2c38 {
    int field0; // +0x0
};
extern "C" int FUN_003c2c38(int arg0, int arg1) {
    int value_0 = _ZN13Derived3F4B94C2Eiib(arg0, 0x112E6FCF, arg1, 0);
    ((Object0_3c2c38*)value_0)->field0 = (int)DAT_006da7a0;
    return (FUN_003d8138(value_0 + 0x88, (int)DAT_006da7a0)) - 0x88;
}

// --- 0x3C2C68 ---
struct Object0_3c2c68 {
    int field0; // +0x0
};
extern "C" void FUN_003c2c68(Object0_3c2c68* object) {
    object->field0 = (int)DAT_006da7a0;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((FUN_00382f68((int)object + 0x88, (int)DAT_006da7a0)) - 0x88));
}

// --- 0x3C5030 ---
struct Object0_3c5030 {
    int field0; // +0x0
};
extern "C" void FUN_003c5030(Object0_3c5030* object) {
    object->field0 = (int)DAT_006da858;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member387270D2Ev((int)object + 0x4548, (int)DAT_006da858)) - 0x4548));
}

// --- 0x3C53F8 ---
extern "C" void FUN_003c53f8(int arg0) {
    _ZdlPv(FUN_003dfa5c(arg0));
}
