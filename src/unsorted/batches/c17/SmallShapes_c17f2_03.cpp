// Small game functions, batch c17f round 2, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_006dc3e0[];
extern "C" unsigned char DAT_006e02c4[];
extern "C" unsigned char DAT_006fdc2c[];
extern "C" unsigned char DAT_0071144c[];
extern "C" unsigned char DAT_008845e8[];
extern "C" unsigned char DAT_008845f4[];
extern "C" unsigned char DAT_00884610[];
extern "C" unsigned char DAT_0088462c[];
extern "C" void FUN_00100000();
extern "C" int FUN_0016f248(int, int, int);
extern "C" int FUN_001aefe0(int);
extern "C" int FUN_003033b8(int, int, int);
extern "C" int FUN_00382f68(int, int, int);
extern "C" void FUN_00570080();
extern "C" int FUN_00570310(int);
extern "C" void FUN_00570324();
extern "C" void FUN_00570fe4();
extern "C" int _ZN13Derived3F4B94D2Ev(int);
extern "C" int _ZdlPv(int);

// --- 0x3F1D88 ---
struct Object0_3f1d88 {
    int field0; // +0x0
};
struct Object1_3f1d88 {
    unsigned char pad0[0x1];
    unsigned char field1; // +0x1
};
extern "C" void FUN_003f1d88(Object0_3f1d88* object) {
    object->field0 = (int)DAT_006dc3e0;
    ((Object1_3f1d88*)DAT_006fdc2c)->field1 = 0;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((((int (*)(int))FUN_00382f68)((FUN_00382f68((int)object + 0xAC, 0, (int)DAT_006fdc2c)) - 0x24)) - 0x88));
}

// --- 0x59D094 ---
struct Object0_59d094 {
    int field0; // +0x0
    int field4; // +0x4
};
struct Object1_59d094 {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
};
struct Object2_59d094 {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
};
extern "C" void FUN_0059d094() {
    ((Object0_59d094*)DAT_0071144c)->field0 = (int)DAT_006e02c4;
    ((Object0_59d094*)DAT_0071144c)->field4 = 0;
    FUN_00382f68((int)DAT_0071144c, (int)FUN_00570fe4, (int)FUN_00100000);
    FUN_00382f68(FUN_00570310((int)DAT_008845e8), (int)FUN_00570324, (int)FUN_00100000);
    ((Object1_59d094*)DAT_008845f4)->field0 = 0;
    ((Object1_59d094*)DAT_008845f4)->field4 = 0;
    ((Object1_59d094*)DAT_008845f4)->field8 = 0;
    FUN_0016f248((int)DAT_008845f4, 4, (int)DAT_008845f4 + 0xC);
    ((Object2_59d094*)DAT_0088462c)->field0 = 0;
    ((Object2_59d094*)DAT_0088462c)->field4 = 0;
    ((Object2_59d094*)DAT_0088462c)->field8 = 0;
    FUN_0016f248((int)DAT_0088462c, 4, (int)DAT_0088462c + 0xC);
    FUN_003033b8(FUN_001aefe0((int)DAT_00884610), (int)FUN_00570080, (int)FUN_00100000);
}
