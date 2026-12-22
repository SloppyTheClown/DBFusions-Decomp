// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_006d8d78[];
extern "C" unsigned char DAT_006dc154[];
extern "C" unsigned char DAT_006dc278[];
extern "C" unsigned char DAT_006dc9b8[];
extern "C" unsigned char DAT_006fbedc[];
extern "C" unsigned char DAT_006fc140[];
extern "C" unsigned char DAT_006fcb74[];
extern "C" unsigned char DAT_006fcea0[];
extern "C" unsigned char DAT_006fceb0[];
extern "C" unsigned char DAT_006fceb8[];
extern "C" unsigned char DAT_006fcebc[];
extern "C" unsigned char DAT_006fced8[];
extern "C" unsigned char DAT_006fcf14[];
extern "C" unsigned char DAT_006fd724[];
extern "C" unsigned char DAT_006fd740[];
extern "C" unsigned char DAT_006fecdc[];
extern "C" int FUN_00382ddc(int, int);
extern "C" int FUN_00382f68(int, int);
extern "C" void FUN_00419f00();
extern "C" void FUN_00419f4c();
extern "C" int FUN_0041a020(int);
extern "C" int FUN_0041ab38(int);
extern "C" int FUN_0042ac2c(int, int, int);
extern "C" void FUN_0042dc98();
extern "C" int FUN_0042fe54(int);
extern "C" int FUN_0043b368(int);
extern "C" int FUN_0043bb2c(int);
extern "C" int FUN_0043bc9c(int);
extern "C" int FUN_004403e4(int);
extern "C" int FUN_00443094(int);
extern "C" int FUN_00443358(int);
extern "C" int FUN_0044938c(int);
extern "C" int FUN_004498f0(int);
extern "C" int FUN_0044b590(int);
extern "C" int FUN_00451470(int);
extern "C" int FUN_00453330(int);
extern "C" int FUN_0045364c(int);
extern "C" int FUN_00460e10(int);
extern "C" int FUN_004610b0(int);
extern "C" int FUN_00461f58(int);
extern "C" int FUN_0046358c(int);
extern "C" int FUN_004636f4(int);
extern "C" int FUN_004639bc(int);
extern "C" int FUN_00464854(int);
extern "C" int FUN_00464cc4(int);
extern "C" int FUN_00479858(int);
extern "C" int FUN_0048c64c(int);
extern "C" int FUN_00515bd4(int, int);
extern "C" int FUN_0052c8dc(int);
extern "C" int FUN_0058d284(int);
extern "C" int _ZN10Base5169C0D1Ev(int);
extern "C" int _ZN12Member387270D2Ev(int);
extern "C" int _ZN12Member3E62F0D1Ev(int);
extern "C" int _ZN13Derived3F4B94D2Ev(int);
extern "C" int _ZdlPv(int);
extern "C" int __aeabi_memcpy4(int, int, int, int);
extern "C" int __aeabi_vec_ctor_nocookie_nodtor(int, int, int, int);

// --- 0x3DF4E4 ---
struct Object0_3df4e4 {
    int field0; // +0x0
};
extern "C" void FUN_003df4e4(Object0_3df4e4* object) {
    object->field0 = (int)DAT_006d8d78;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member387270D2Ev((FUN_00382ddc((int)object + 0x6D4, (int)DAT_006d8d78)) - 0x340)) - 0x394));
}

// --- 0x3E7A58 ---
struct Object0_3e7a58 {
    int field0; // +0x0
};
extern "C" void FUN_003e7a58(Object0_3e7a58* object) {
    object->field0 = (int)DAT_006dc154;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member3E62F0D1Ev((FUN_00382f68((int)object + 0x6D8, (int)DAT_006dc154)) - 0x650)) - 0x88));
}

// --- 0x3EE628 ---
struct Object0_3ee628 {
    int field0; // +0x0
};
extern "C" void FUN_003ee628(Object0_3ee628* object) {
    object->field0 = (int)DAT_006dc278;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((FUN_00382f68((int)object + 0x4508, (int)DAT_006dc278)) - 0x4508));
}

// --- 0x419F68 ---
extern "C" void FUN_00419f68() {
}

// --- 0x41A47C ---
struct Object0_41a47c {
    int field0; // +0x0
};
extern "C" void FUN_0041a47c() {
    FUN_0041a020(((Object0_41a47c*)DAT_006fcea0)->field0);
}

// --- 0x41B2F8 ---
struct Object0_41b2f8 {
    int field0; // +0x0
};
extern "C" void FUN_0041b2f8() {
    FUN_0041ab38(((Object0_41b2f8*)DAT_006fcea0)->field0);
}

// --- 0x41C5A0 ---
struct Object0_41c5a0 {
    unsigned char pad0[0x2C];
    int field2C; // +0x2C
};
extern "C" void FUN_0041c5a0(Object0_41c5a0* object) {
    int value_0 = object->field2C;
    if (value_0 == 0) {
        return;
    }
    ((int (*)(int))value_0)(1);
    ((int (*)(int))object->field2C)(0);
}

// --- 0x41DAD0 ---
struct Object0_41dad0 {
    int field0; // +0x0
    int field4; // +0x4
};
extern "C" void FUN_0041dad0(Object0_41dad0* object) {
    object->field0 = 0;
    object->field4 = 0;
}

// --- 0x41EC70 ---
extern "C" int FUN_0041ec70(int arg0) {
    return (__aeabi_vec_ctor_nocookie_nodtor(arg0 + 0x110, (int)FUN_0042dc98, 0x54, 3)) - 0x110;
}

// --- 0x422EB4 ---
extern "C" int FUN_00422eb4(int arg0) {
    return (__aeabi_vec_ctor_nocookie_nodtor((__aeabi_vec_ctor_nocookie_nodtor(arg0 + 0xC8, (int)FUN_00419f00, 0x10, 0x11)) + 0x110, (int)FUN_00419f4c, 0x10, 0x10)) - 0x1D8;
}

// --- 0x42AA20 ---
struct Object0_42aa20 {
    int field0; // +0x0
};
extern "C" void FUN_0042aa20(int arg0) {
    int value_0 = ((Object0_42aa20*)DAT_006fc140)->field0;
    FUN_0042ac2c(arg0, FUN_0058d284(value_0), 8);
}

// --- 0x42D24C ---
extern "C" void FUN_0042d24c() {
}

// --- 0x42DC80 ---
struct Object0_42dc80 {
    int field0; // +0x0
    int field4; // +0x4
    unsigned char field8; // +0x8
};
extern "C" void FUN_0042dc80(Object0_42dc80* object) {
    object->field0 = 0;
    object->field4 = 0;
    object->field8 = 0;
}

// --- 0x42DC94 ---
extern "C" void FUN_0042dc94() {
}

// --- 0x42E680 ---
extern "C" int FUN_0042e680(int arg0) {
    return (__aeabi_vec_ctor_nocookie_nodtor((__aeabi_vec_ctor_nocookie_nodtor(arg0 + 0xD4, (int)FUN_00419f00, 0x10, 0x11)) + 0x110, (int)FUN_00419f4c, 0x10, 0x10)) - 0x1E4;
}

// --- 0x42EF94 ---
struct Object0_42ef94 {
    unsigned char pad0[0xB90];
    int fieldB90; // +0xB90
};
extern "C" void FUN_0042ef94(Object0_42ef94* object, int arg1) {
    int value_0 = object->fieldB90;
    __aeabi_memcpy4(((int)object + ((((value_0 << 3) - value_0) + (value_0 << 4)) << 5)) + 0x2F0, arg1, 0x2E0, (value_0 << 3) - value_0);
}

// --- 0x43ABEC ---
struct Object0_43abec {
    int field0; // +0x0
    int field4; // +0x4
};
struct Object1_43abec {
    int field0; // +0x0
};
extern "C" void FUN_0043abec(Object0_43abec* object, int arg1) {
    object->field0 = arg1;
    object->field4 = 0;
    if (arg1 == 0) {
        object->field0 = ((Object1_43abec*)DAT_006fecdc)->field0;
    }
}

// --- 0x43B308 ---
struct Object0_43b308 {
    int field0; // +0x0
};
extern "C" void FUN_0043b308(Object0_43b308* object) {
    object->field0 = (int)DAT_006dc9b8;
    _ZdlPv(FUN_00515bd4((int)object, (int)DAT_006dc9b8));
}

// --- 0x43C830 ---
struct Object0_43c830 {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
extern "C" void FUN_0043c830() {
    FUN_0043b368(((Object0_43c830*)DAT_006fcb74)->field4);
}

// --- 0x43CB2C ---
struct Object0_43cb2c {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
extern "C" void FUN_0043cb2c() {
    FUN_0043bb2c(((Object0_43cb2c*)DAT_006fcb74)->field4);
}

// --- 0x43CB3C ---
struct Object0_43cb3c {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
extern "C" void FUN_0043cb3c() {
    FUN_0043bc9c(((Object0_43cb3c*)DAT_006fcb74)->field4);
}

// --- 0x43FC70 ---
struct Object0_43fc70 {
    unsigned char pad0[0x28];
    int field28; // +0x28
};
extern "C" void FUN_0043fc70(Object0_43fc70* object) {
    int value_0 = object->field28;
    if (value_0 != 0) {
        ((int (*)(int))value_0)(value_0);
        return;
    }
}

// --- 0x4403D4 ---
extern "C" void FUN_004403d4(int arg0) {
    _ZdlPv(FUN_004403e4(arg0));
}

// --- 0x442AC4 ---
extern "C" void FUN_00442ac4() {
}

// --- 0x442AC8 ---
extern "C" void FUN_00442ac8() {
}

// --- 0x442D6C ---
extern "C" void FUN_00442d6c() {
}

// --- 0x443814 ---
struct Object0_443814 {
    int field0; // +0x0
};
extern "C" void FUN_00443814() {
    FUN_00443094(((Object0_443814*)DAT_006fceb0)->field0);
}

// --- 0x443824 ---
struct Object0_443824 {
    int field0; // +0x0
};
extern "C" void FUN_00443824() {
    FUN_00443358(((Object0_443824*)DAT_006fceb0)->field0);
}

// --- 0x44937C ---
extern "C" void FUN_0044937c(int arg0) {
    _ZdlPv(FUN_0044938c(arg0));
}

// --- 0x44A6A8 ---
struct Object0_44a6a8 {
    int field0; // +0x0
};
extern "C" void FUN_0044a6a8() {
    FUN_004498f0(((Object0_44a6a8*)DAT_006fcf14)->field0);
}

// --- 0x44C74C ---
struct Object0_44c74c {
    int field0; // +0x0
};
extern "C" void FUN_0044c74c() {
    FUN_0044b590(((Object0_44c74c*)DAT_006fcf14)->field0);
}

// --- 0x451460 ---
extern "C" void FUN_00451460(int arg0) {
    _ZdlPv(FUN_00451470(arg0));
}

// --- 0x451C8C ---
extern "C" void FUN_00451c8c() {
}

// --- 0x454FE0 ---
struct Object0_454fe0 {
    int field0; // +0x0
};
extern "C" void FUN_00454fe0() {
    FUN_00453330(((Object0_454fe0*)DAT_006fced8)->field0);
}

// --- 0x454FF0 ---
struct Object0_454ff0 {
    int field0; // +0x0
};
extern "C" void FUN_00454ff0() {
    FUN_0045364c(((Object0_454ff0*)DAT_006fced8)->field0);
}

// --- 0x460E00 ---
extern "C" void FUN_00460e00(int arg0) {
    _ZdlPv(FUN_00460e10(arg0));
}

// --- 0x4614FC ---
struct Object0_4614fc {
    int field0; // +0x0
};
extern "C" void FUN_004614fc() {
    FUN_004610b0(((Object0_4614fc*)DAT_006fd724)->field0);
}

// --- 0x4639B8 ---
extern "C" void FUN_004639b8() {
}

// --- 0x463D00 ---
struct Object0_463d00 {
    int field0; // +0x0
};
extern "C" void FUN_00463d00() {
    FUN_004639bc(((Object0_463d00*)DAT_006fceb8)->field0);
}

// --- 0x463D10 ---
extern "C" void FUN_00463d10() {
}

// --- 0x464580 ---
struct Object0_464580 {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
extern "C" void FUN_00464580(Object0_464580* object) {
    int value_0 = object->field24;
    if (value_0 != 0) {
        ((int (*)(int))value_0)(value_0);
        return;
    }
}

// --- 0x464AC8 ---
struct Object0_464ac8 {
    int field0; // +0x0
};
extern "C" void FUN_00464ac8() {
    FUN_00464854(((Object0_464ac8*)DAT_006fcebc)->field0);
}

// --- 0x464AD8 ---
extern "C" void FUN_00464ad8() {
}

// --- 0x464BAC ---
struct Object0_464bac {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
extern "C" void FUN_00464bac(Object0_464bac* object) {
    int value_0 = object->field24;
    if (value_0 != 0) {
        ((int (*)(int))value_0)(value_0);
        return;
    }
}

// --- 0x464C2C ---
extern "C" void FUN_00464c2c(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x464C3C ---
extern "C" void FUN_00464c3c() {
}

// --- 0x465544 ---
struct Object0_465544 {
    int field0; // +0x0
};
extern "C" void FUN_00465544() {
    int value_0 = ((Object0_465544*)DAT_006fd740)->field0;
    FUN_0046358c(value_0 + 0x90);
    FUN_00461f58(value_0 + 0x68);
    FUN_004636f4(value_0 + 0x50);
    FUN_00464cc4(value_0 + 0x84);
}

// --- 0x46BB70 ---
struct Object0_46bb70 {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
extern "C" void FUN_0046bb70(Object0_46bb70* object) {
    FUN_0052c8dc((int)object);
    int value_0 = object->field24;
    if (value_0 != 0) {
        ((int (*)(int))value_0)(value_0);
        return;
    }
}

// --- 0x46BC1C ---
extern "C" void FUN_0046bc1c() {
}

// --- 0x46BC20 ---
extern "C" void FUN_0046bc20() {
}

// --- 0x472D44 ---
extern "C" void FUN_00472d44() {
}

// --- 0x47382C ---
extern "C" void FUN_0047382c() {
}

// --- 0x479848 ---
extern "C" void FUN_00479848(int arg0) {
    _ZdlPv(FUN_00479858(arg0));
}

// --- 0x48769C ---
struct Object0_48769c {
    unsigned char pad0[0x7EE0];
    signed char field7EE0; // +0x7EE0
};
struct Object1_48769c {
    unsigned char pad0[0x10];
    int field10; // +0x10
};
extern "C" int FUN_0048769c() {
    return ((Object0_48769c*)(((Object1_48769c*)DAT_006fbedc)->field10))->field7EE0;
}

// --- 0x48C63C ---
extern "C" void FUN_0048c63c(int arg0) {
    _ZdlPv(FUN_0048c64c(arg0));
}

// --- 0x48CB50 ---
extern "C" void FUN_0048cb50(int arg0) {
    _ZdlPv(FUN_0042fe54(arg0));
}

// --- 0x48D7DC ---
struct Object0_48d7dc {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
    int fieldC; // +0xC
    int field10; // +0x10
    unsigned char field14; // +0x14
    unsigned char pad15[0x3];
    int field18; // +0x18
    int field1C; // +0x1C
    int field20; // +0x20
    int field24; // +0x24
    int field28; // +0x28
    int field2C; // +0x2C
    int field30; // +0x30
    int field34; // +0x34
    int field38; // +0x38
    unsigned char field3C; // +0x3C
    unsigned char pad3D[0x3];
    int field40; // +0x40
    int field44; // +0x44
    int field48; // +0x48
    int field4C; // +0x4C
};
extern "C" void FUN_0048d7dc(Object0_48d7dc* object) {
    object->field0 = 0;
    object->field4 = 0;
    object->field8 = 0;
    object->fieldC = 0;
    object->field10 = 0;
    object->field14 = 0;
    object->field3C = 0;
    object->field18 = 0;
    object->field1C = 0;
    object->field20 = 0;
    object->field24 = 0;
    object->field28 = 0;
    object->field2C = 0;
    object->field30 = 0;
    object->field34 = 0;
    object->field38 = 0;
    object->field40 = 0;
    object->field44 = 0;
    object->field48 = 0;
    object->field4C = 0;
}

// --- 0x490DA8 ---
extern "C" void FUN_00490da8() {
}

// --- 0x4913B4 ---
extern "C" void FUN_004913b4() {
}

// --- 0x4913EC ---
extern "C" void FUN_004913ec() {
}
