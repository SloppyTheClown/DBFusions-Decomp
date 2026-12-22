// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_005e3b00[];
extern "C" unsigned char DAT_006d9370[];
extern "C" unsigned char DAT_006d97e4[];
extern "C" unsigned char DAT_006d9af8[];
extern "C" unsigned char DAT_006d9bd0[];
extern "C" unsigned char DAT_006da110[];
extern "C" unsigned char DAT_006da1f0[];
extern "C" unsigned char DAT_006dbb84[];
extern "C" unsigned char DAT_006dc0b4[];
extern "C" int FUN_00370ca0(int);
extern "C" int FUN_003802e8(int);
extern "C" int FUN_00380630(int, int);
extern "C" int FUN_00389198(int);
extern "C" int FUN_003c413c(int);
extern "C" int FUN_003c43fc(int, int);
extern "C" int FUN_003dbaa0(int, int);
extern "C" int FUN_003dfa5c(int, int);
extern "C" int FUN_003ea800(int, int, int, int);
extern "C" int FUN_003ed274(int);
extern "C" int FUN_003f2b68(int, int, int, int);
extern "C" int FUN_003f3494(int);
extern "C" int FUN_003f4580(int, int, int, int);
extern "C" int FUN_0040a3b0(int);
extern "C" int _ZN13Derived3F4B94D2Ev(int, int);
extern "C" int _ZdlPv(int);

// --- 0x39448C ---
struct Object0_39448c {
    int field0; // +0x0
};
extern "C" void FUN_0039448c(Object0_39448c* object) {
    object->field0 = (int)DAT_006d9370;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((int)object, (int)DAT_006d9370));
}

// --- 0x39F638 ---
struct Object0_39f638 {
    int field0; // +0x0
};
extern "C" void FUN_0039f638(Object0_39f638* object) {
    object->field0 = (int)DAT_006d97e4;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((int)object, (int)DAT_006d97e4));
}

// --- 0x3A3230 ---
struct Object0_3a3230 {
    int field0; // +0x0
};
extern "C" void FUN_003a3230(Object0_3a3230* object) {
    object->field0 = (int)DAT_006d9af8;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((int)object, (int)DAT_006d9af8));
}

// --- 0x3A6CC0 ---
struct Object0_3a6cc0 {
    int field0; // +0x0
};
extern "C" void FUN_003a6cc0(Object0_3a6cc0* object) {
    object->field0 = (int)DAT_006d9bd0;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((int)object, (int)DAT_006d9bd0));
}

// --- 0x3B5908 ---
struct Object0_3b5908 {
    int field0; // +0x0
};
extern "C" void FUN_003b5908(Object0_3b5908* object) {
    object->field0 = (int)DAT_006da110;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((int)object, (int)DAT_006da110));
}

// --- 0x3B65C4 ---
struct Object0_3b65c4 {
    int field0; // +0x0
};
extern "C" void FUN_003b65c4(Object0_3b65c4* object) {
    object->field0 = (int)DAT_006da1f0;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((int)object, (int)DAT_006da1f0));
}

// --- 0x3CD300 ---
struct Object0_3cd300 {
    unsigned char pad0[0x4558];
    unsigned char field4558; // +0x4558
};
extern "C" void FUN_003cd300(Object0_3cd300* object, int arg1) {
    object->field4558 = 6;
    FUN_003f4580((int)object, arg1, 6, 0x4558);
}

// --- 0x3DBC18 ---
extern "C" void FUN_003dbc18() {
}

// --- 0x3DBC1C ---
struct Object0_3dbc1c {
    unsigned char pad0[0x88];
    unsigned char field88; // +0x88
    unsigned char pad89[0x445F];
    int field44E8; // +0x44E8
};
extern "C" void FUN_003dbc1c(Object0_3dbc1c* object) {
    FUN_003f3494((int)object);
    FUN_00389198((int)object + 0x4500);
    if (object->field88 == 0) {
        FUN_003ed274(object->field44E8);
        FUN_003dbaa0((int)object, 1);
        return;
    }
}

// --- 0x3DBD78 ---
extern "C" void FUN_003dbd78(int arg0) {
    _ZdlPv(FUN_0040a3b0(arg0));
}

// --- 0x3DC17C ---
extern "C" int FUN_003dc17c() {
    return 0x1E;
}

// --- 0x3DC184 ---
extern "C" int FUN_003dc184(int arg0) {
    FUN_003f2b68(arg0, 0xC770B6C, 1, 0);
    return 1;
}

// --- 0x3DC2D8 ---
extern "C" int FUN_003dc2d8() {
    return 0x1F;
}

// --- 0x3DC2F4 ---
extern "C" void FUN_003dc2f4() {
}

// --- 0x3DC854 ---
struct Object0_3dc854 {
    unsigned char pad0[0x18];
    int field18; // +0x18
    unsigned char pad1C[0x1D];
    unsigned char field39; // +0x39
};
extern "C" int FUN_003dc854(Object0_3dc854* object) {
    FUN_00370ca0(object->field18);
    return object->field39;
}

// --- 0x3DCC98 ---
extern "C" void FUN_003dcc98() {
}

// --- 0x3DCEC0 ---
extern "C" void FUN_003dcec0() {
}

// --- 0x3DCEC4 ---
extern "C" void FUN_003dcec4() {
}

// --- 0x3DD688 ---
extern "C" void FUN_003dd688() {
}

// --- 0x3DE96C ---
struct Object0_3de96c {
    int field0; // +0x0
    unsigned char field4; // +0x4
    unsigned char pad5[0x3];
    int field8; // +0x8
    int fieldC; // +0xC
    int field10; // +0x10
};
extern "C" int FUN_003de96c(Object0_3de96c* object) {
    object->field0 = 0;
    object->field4 = 0;
    object->field8 = 2;
    object->fieldC = 4;
    object->field10 = 1;
    return (int)object;
}

// --- 0x3DEDE0 ---
extern "C" void FUN_003dede0() {
}

// --- 0x3DF1AC ---
extern "C" void FUN_003df1ac() {
}

// --- 0x3E1574 ---
extern "C" int FUN_003e1574() {
    return 1;
}

// --- 0x3E165C ---
extern "C" int FUN_003e165c() {
    return 1;
}

// --- 0x3E17C4 ---
extern "C" int FUN_003e17c4() {
    return 1;
}

// --- 0x3E17CC ---
extern "C" int FUN_003e17cc() {
    return 1;
}

// --- 0x3E17D4 ---
extern "C" int FUN_003e17d4() {
    return 1;
}

// --- 0x3E17DC ---
extern "C" int FUN_003e17dc() {
    return 1;
}

// --- 0x3E17E4 ---
extern "C" int FUN_003e17e4() {
    return 1;
}

// --- 0x3E17EC ---
extern "C" int FUN_003e17ec() {
    return 1;
}

// --- 0x3E1890 ---
extern "C" int FUN_003e1890() {
    return 1;
}

// --- 0x3E1898 ---
extern "C" int FUN_003e1898() {
    return 1;
}

// --- 0x3E18A0 ---
extern "C" int FUN_003e18a0() {
    return 1;
}

// --- 0x3E18A8 ---
extern "C" int FUN_003e18a8() {
    return 1;
}

// --- 0x3E18B0 ---
extern "C" int FUN_003e18b0() {
    return 1;
}

// --- 0x3E18B8 ---
extern "C" int FUN_003e18b8() {
    return 1;
}

// --- 0x3E1B3C ---
extern "C" int FUN_003e1b3c() {
    return 1;
}

// --- 0x3E1B44 ---
extern "C" int FUN_003e1b44() {
    return 1;
}

// --- 0x3E22E8 ---
extern "C" void FUN_003e22e8(int arg0) {
    FUN_003c413c(arg0 + 0xE34);
    FUN_003802e8(arg0);
}

// --- 0x3E2370 ---
extern "C" void FUN_003e2370(int arg0, int arg1) {
    FUN_00380630(arg0, arg1);
    FUN_003c43fc(arg0 + 0xE34, arg1);
}

// --- 0x3E2794 ---
struct Object0_3e2794 {
    int field0; // +0x0
};
extern "C" void FUN_003e2794(Object0_3e2794* object) {
    object->field0 = (int)DAT_006dbb84;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((int)object, (int)DAT_006dbb84));
}

// --- 0x3E2AA8 ---
extern "C" void FUN_003e2aa8() {
}

// --- 0x3E2C4C ---
extern "C" void FUN_003e2c4c(int arg0, int arg1) {
    FUN_003ea800(arg1, (int)DAT_005e3b00, 4, 0);
}

// --- 0x3E2C64 ---
extern "C" int FUN_003e2c64(int arg0, int arg1) {
    return (arg1 != 0) ? ((int)0x8C1993C7u) : 0x6217F2EB;
}

// --- 0x3E2C7C ---
extern "C" int FUN_003e2c7c() {
    return 1;
}

// --- 0x3E2C84 ---
extern "C" int FUN_003e2c84() {
    return 0x8F141F;
}

// --- 0x3E2C90 ---
extern "C" int FUN_003e2c90() {
    return 0x1510C27D;
}

// --- 0x3E2C9C ---
extern "C" int FUN_003e2c9c() {
    return 0x3CB6F538;
}

// --- 0x3E2CA8 ---
extern "C" int FUN_003e2ca8() {
    return (int)0x913D94B7u;
}

// --- 0x3E2CFC ---
extern "C" void FUN_003e2cfc() {
}

// --- 0x3E3114 ---
extern "C" void FUN_003e3114() {
}

// --- 0x3E33B0 ---
extern "C" void FUN_003e33b0() {
}

// --- 0x3E3B24 ---
extern "C" void FUN_003e3b24(int arg0) {
    FUN_003f2b68(arg0, (int)0xA8714904u, 1, 0);
}

// --- 0x3E3B38 ---
extern "C" int FUN_003e3b38() {
    return 0x1F;
}

// --- 0x3E3B54 ---
extern "C" void FUN_003e3b54() {
}

// --- 0x3E4324 ---
extern "C" void FUN_003e4324(int arg0) {
    FUN_003c413c(arg0 + 0xE34);
    FUN_003802e8(arg0);
}

// --- 0x3E4418 ---
extern "C" void FUN_003e4418(int arg0, int arg1) {
    FUN_00380630(arg0, arg1);
    FUN_003c43fc(arg0 + 0xE34, arg1);
}

// --- 0x3E4660 ---
extern "C" void FUN_003e4660(int arg0) {
    FUN_003c413c(arg0 + 0x88);
    FUN_003f3494(arg0);
}

// --- 0x3E56E4 ---
extern "C" void FUN_003e56e4() {
}

// --- 0x3E68E0 ---
struct Object0_3e68e0 {
    int field0; // +0x0
};
extern "C" void FUN_003e68e0(Object0_3e68e0* object) {
    object->field0 = (int)DAT_006dc0b4;
    _ZdlPv(FUN_003dfa5c((int)object, (int)DAT_006dc0b4));
}
