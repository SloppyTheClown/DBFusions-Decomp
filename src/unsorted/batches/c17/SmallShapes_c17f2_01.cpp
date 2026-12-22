// Small game functions, batch c17f round 2, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_006d8d78[];
extern "C" unsigned char DAT_006d9400[];
extern "C" unsigned char DAT_006d964c[];
extern "C" unsigned char DAT_006d99c8[];
extern "C" unsigned char DAT_006da060[];
extern "C" unsigned char DAT_006da400[];
extern "C" unsigned char DAT_006db9c8[];
extern "C" unsigned char DAT_006dba30[];
extern "C" unsigned char DAT_006dbd00[];
extern "C" unsigned char DAT_006dbd48[];
extern "C" unsigned char DAT_006dbd90[];
extern "C" unsigned char DAT_006dbdd8[];
extern "C" unsigned char DAT_006dc19c[];
extern "C" unsigned char DAT_006dc640[];
extern "C" unsigned char DAT_006de3b0[];
extern "C" unsigned char DAT_006ded68[];
extern "C" unsigned char DAT_006deee8[];
extern "C" unsigned char DAT_006fc1cc[];
extern "C" unsigned char DAT_006fcdf4[];
extern "C" unsigned char DAT_006fcea0[];
extern "C" unsigned char DAT_006ffaa4[];
extern "C" unsigned char DAT_006ffba8[];
extern "C" unsigned char DAT_006ffbac[];
extern "C" unsigned char DAT_00711190[];
extern "C" unsigned char DAT_00711194[];
extern "C" unsigned char DAT_0071119c[];
extern "C" unsigned char DAT_00771590[];
extern "C" unsigned char DAT_0079c0b0[];
extern "C" unsigned char DAT_0079c0bc[];
extern "C" void FUN_00100000();
extern "C" int FUN_001257f4(int, int, int);
extern "C" int FUN_0013cc5c(int, int, int);
extern "C" int FUN_001601a8(int);
extern "C" void FUN_002a7ed0();
extern "C" int FUN_003033b8(int, int, int);
extern "C" int FUN_00356790(int, int, int, int);
extern "C" int FUN_00356804(int, int, int, int);
extern "C" int FUN_00370ca0(int);
extern "C" int FUN_00382ddc(int, int);
extern "C" int FUN_00382f68(int, int);
extern "C" int FUN_0038b460(int, int);
extern "C" int FUN_003a74f0(int);
extern "C" int FUN_003bc41c(int);
extern "C" int FUN_003d1fb0(int, int);
extern "C" int FUN_004155b8(int, int, int);
extern "C" int FUN_0041a3c0(int, int);
extern "C" int FUN_00538538(int);
extern "C" int FUN_005453dc(int, int, int, int);
extern "C" int FUN_0054cf44(int, int);
extern "C" int FUN_005cc784(int, int);
extern "C" int _ZN10Base5169C0D1Ev(int, int);
extern "C" int _ZN12Member387270D2Ev(int);
extern "C" int _ZN12Member3B34CCD2Ev(int);
extern "C" int _ZN13Derived3F4B94D2Ev(int);
extern "C" int _ZdlPv(int);

// --- 0x38FED8 ---
struct Object0_38fed8 {
    unsigned char pad0[0x33FBC];
    unsigned char field33FBC; // +0x33FBC
    unsigned char pad33FBD[0x3];
    int field33FC0; // +0x33FC0
    int field33FC4; // +0x33FC4
    unsigned char pad33FC8[0x4];
    int field33FCC; // +0x33FCC
};
struct Object1_38fed8 {
    unsigned char pad0[0x1C];
    int field1C; // +0x1C
};
struct Object2_38fed8 {
    int field0; // +0x0
};
extern "C" int FUN_0038fed8(Object0_38fed8* object, int arg1) {
    int variable_0;
    int variable_1;
    int variable_2;
    int value_0 = object->field33FC0;
    if (value_0 != 0) {
        int value_1 = ((Object1_38fed8*)value_0)->field1C;
        if (value_1 == arg1) {
            int value_2 = ((Object2_38fed8*)DAT_006fcea0)->field0;
            int value_3 = FUN_0041a3c0(value_2, -1);
            if (value_3 != 0) {
                int value_4 = object->field33FCC;
                if ((value_4 != 0) && (object->field33FC0 != 0)) {
                    FUN_00356804(value_4, 0, object->field33FC0, object->field33FC0);
                    FUN_00356790(object->field33FCC, object->field33FC0, 0, 1);
                    object->field33FC4 = 0;
                }
                int value_5 = FUN_004155b8(value_3, 0, 0);
                object->field33FC0 = 0;
                object->field33FBC = 0;
                variable_0 = value_5;
            }
            else {
                variable_0 = value_3;
            }
            variable_1 = variable_0;
        }
        else {
            variable_1 = value_1;
        }
        variable_2 = variable_1;
    }
    else {
        variable_2 = value_0;
    }
    return variable_2;
}

// --- 0x396408 ---
struct Object0_396408 {
    int field0; // +0x0
};
extern "C" void FUN_00396408(Object0_396408* object) {
    object->field0 = (int)DAT_006d9400;
    int value_0 = FUN_003d1fb0((int)object + 0xE34, (int)DAT_006d9400);
    *(int*)(value_0 - 0xE34) = (int)DAT_006d8d78;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member387270D2Ev((FUN_00382ddc(value_0 - 0x760, (int)DAT_006d8d78)) - 0x340)) - 0x394));
}

// --- 0x396B4C ---
struct Object0_396b4c {
    unsigned char pad0[0x8];
    int field8; // +0x8
};
struct Object1_396b4c {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
struct Object2_396b4c {
    unsigned char pad0[0x64];
    int field64; // +0x64
};
struct Object3_396b4c {
    unsigned char pad0[0x38];
    int field38; // +0x38
};
struct Object4_396b4c {
    int field0; // +0x0
};
struct Object5_396b4c {
    unsigned char pad0[0x8];
    int field8; // +0x8
};
struct Object6_396b4c {
    unsigned char pad0[0x64];
    int field64; // +0x64
};
struct Object7_396b4c {
    unsigned char pad0[0x38];
    int field38; // +0x38
};
struct Object8_396b4c {
    int field0; // +0x0
};
extern "C" void FUN_00396b4c(Object1_396b4c* object, int arg1) {
    int value_0 = ((Object0_396b4c*)object->field4)->field8;
    int value_1 = ((Object2_396b4c*)value_0)->field64;
    int value_2 = FUN_0013cc5c(value_0, 0x535EB1E1, value_1);
    ((int (*)(int, int))(((Object3_396b4c*)(((Object4_396b4c*)value_2)->field0))->field38))(value_2, 1);
    FUN_001257f4(value_2, (arg1 != 0) ? 0xA : 0xB, 0);
    if (arg1 != 0) {
        int value_3 = ((Object5_396b4c*)object->field4)->field8;
        int value_4 = ((Object6_396b4c*)value_3)->field64;
        int value_5 = FUN_0013cc5c(value_3, (int)0xDD95577Cu, value_4);
        ((int (*)(int, int))(((Object7_396b4c*)(((Object8_396b4c*)value_5)->field0))->field38))(value_5, 0);
        return;
    }
}

// --- 0x39BB14 ---
struct Object0_39bb14 {
    unsigned char pad0[0x18];
    int field18; // +0x18
    unsigned char pad1C[0x8];
    int field24; // +0x24
    unsigned char pad28[0x11];
    unsigned char field39; // +0x39
};
struct Object1_39bb14 {
    unsigned char pad0[0x77C];
    unsigned char field77C; // +0x77C
};
extern "C" int FUN_0039bb14(Object0_39bb14* object) {
    if ((((Object1_39bb14*)object->field24)->field77C) != 0) {
        FUN_00370ca0(object->field18);
    }
    return object->field39;
}

// --- 0x39D424 ---
struct Object0_39d424 {
    int field0; // +0x0
};
extern "C" void FUN_0039d424(Object0_39d424* object) {
    object->field0 = (int)DAT_006d964c;
    int value_0 = FUN_0038b460((int)object + 0x168, (int)DAT_006d964c);
    *(int*)(value_0 - 0xB0) = (int)DAT_006dc640;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((((int (*)(int))FUN_005cc784)((FUN_005cc784(value_0 - 0x70, (int)DAT_006dc640)) - 0x38)) - 0xC0));
}

// --- 0x3A1A14 ---
struct Object0_3a1a14 {
    int field0; // +0x0
};
extern "C" void FUN_003a1a14(Object0_3a1a14* object) {
    object->field0 = (int)DAT_006d99c8;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((((int (*)(int))FUN_00382f68)((FUN_00382f68((int)object + 0x90, (int)DAT_006d99c8)) - 0x8)) - 0x88));
}

// --- 0x3B3524 ---
struct Object0_3b3524 {
    int field0; // +0x0
};
struct Object1_3b3524 {
    unsigned char field0; // +0x0
};
struct Object2_3b3524 {
    unsigned char pad0[0x4988];
    int field4988; // +0x4988
};
extern "C" int FUN_003b3524(int arg0, int arg1) {
    int variable_0;
    int value_0 = ((Object0_3b3524*)DAT_006fcdf4)->field0;
    if ((value_0 != 0) && (((((Object1_3b3524*)((((Object2_3b3524*)value_0)->field4988) + (arg0 + 0x35E1)))->field0) & (1 << arg1)) == 0)) {
        variable_0 = (((Object1_3b3524*)((((Object2_3b3524*)value_0)->field4988) + (arg0 + 0x35E1)))->field0) & (1 << arg1);
    }
    else {
        variable_0 = 1;
    }
    return variable_0;
}

// --- 0x3B3930 ---
struct Object0_3b3930 {
    int field0; // +0x0
};
extern "C" void FUN_003b3930(Object0_3b3930* object) {
    object->field0 = (int)DAT_006da060;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((((int (*)(int))FUN_00382f68)((((int (*)(int))FUN_00382f68)((FUN_00382f68((int)object + 0x98, (int)DAT_006da060)) - 0x8)) - 0x8)) - 0x88));
}

// --- 0x3BAA10 ---
struct Object0_3baa10 {
    int field0; // +0x0
};
extern "C" void FUN_003baa10(Object0_3baa10* object) {
    object->field0 = (int)DAT_006da400;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((((int (*)(int))FUN_00382f68)((((int (*)(int))FUN_00382f68)((FUN_003a74f0((FUN_00382f68((int)object + 0x506C, (int)DAT_006da400)) - 0x4FC8)) - 0x14)) - 0x8)) - 0x88));
}

// --- 0x3C54A8 ---
struct Object0_3c54a8 {
    unsigned char pad0[0x18];
    int field18; // +0x18
};
extern "C" int FUN_003c54a8(Object0_3c54a8* object) {
    int value_0 = FUN_003bc41c((int)object);
    if (value_0 != 0) {
        FUN_00370ca0(object->field18);
    }
    return value_0;
}

// --- 0x3D1A18 ---
struct Object0_3d1a18 {
    unsigned char pad0[0x8];
    int field8; // +0x8
};
struct Object1_3d1a18 {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
struct Object2_3d1a18 {
    unsigned char pad0[0x64];
    int field64; // +0x64
};
struct Object3_3d1a18 {
    unsigned char pad0[0x64];
    int field64; // +0x64
};
struct Object4_3d1a18 {
    unsigned char pad0[0x8];
    int field8; // +0x8
};
struct Object5_3d1a18 {
    unsigned char pad0[0x64];
    int field64; // +0x64
};
struct Object6_3d1a18 {
    unsigned char pad0[0x38];
    int field38; // +0x38
};
struct Object7_3d1a18 {
    int field0; // +0x0
};
struct Object8_3d1a18 {
    unsigned char pad0[0x1AC];
    int field1AC; // +0x1AC
};
extern "C" void FUN_003d1a18(Object1_3d1a18* object, int arg1) {
    int value_0 = ((Object0_3d1a18*)object->field4)->field8;
    int value_1 = ((Object2_3d1a18*)value_0)->field64;
    int value_2 = FUN_0013cc5c(value_0, (int)0x82A2A7D7u, value_1);
    int value_3 = ((Object3_3d1a18*)value_2)->field64;
    int value_4 = FUN_0013cc5c(value_2, (int)0xD3DBB7B3u, value_3);
    int value_5 = FUN_0013cc5c(value_4, 0x77FF5823, arg1);
    int value_6 = ((Object4_3d1a18*)object->field4)->field8;
    int value_7 = ((Object5_3d1a18*)value_6)->field64;
    int value_8 = FUN_0013cc5c(value_6, 0x6E8F114D, value_7);
    ((int (*)(int, int))(((Object6_3d1a18*)(((Object7_3d1a18*)value_5)->field0))->field38))(value_5, 1);
    FUN_0054cf44(value_5, (((Object8_3d1a18*)value_8)->field1AC) + 0x1);
    FUN_001257f4(value_5, 0, 0);
}

// --- 0x3DC1D4 ---
struct Object0_3dc1d4 {
    unsigned char pad0[0x18];
    int field18; // +0x18
};
extern "C" int FUN_003dc1d4(Object0_3dc1d4* object) {
    int value_0 = FUN_003bc41c((int)object);
    if (value_0 != 0) {
        FUN_00370ca0(object->field18);
    }
    return value_0;
}

// --- 0x3DFA18 ---
struct Object0_3dfa18 {
    int field0; // +0x0
    unsigned char pad4[0x84];
    int field88; // +0x88
};
extern "C" void FUN_003dfa18(Object0_3dfa18* object) {
    object->field0 = (int)DAT_006db9c8;
    object->field88 = (int)DAT_006dbdd8;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member3B34CCD2Ev((((int (*)(int))FUN_00382f68)((FUN_00382f68((int)object + 0x5DC, (int)DAT_006dbdd8)) - 0xC)) - 0x544)) - 0x8C));
}

// --- 0x3DFA5C ---
struct Object0_3dfa5c {
    int field0; // +0x0
    unsigned char pad4[0x84];
    int field88; // +0x88
};
extern "C" void FUN_003dfa5c(Object0_3dfa5c* object) {
    object->field0 = (int)DAT_006db9c8;
    object->field88 = (int)DAT_006dbdd8;
    _ZN13Derived3F4B94D2Ev((_ZN12Member3B34CCD2Ev((((int (*)(int))FUN_00382f68)((FUN_00382f68((int)object + 0x5DC, (int)DAT_006dbdd8)) - 0xC)) - 0x544)) - 0x8C);
}

// --- 0x3E0BF0 ---
struct Object0_3e0bf0 {
    int field0; // +0x0
};
extern "C" void FUN_003e0bf0(Object0_3e0bf0* object) {
    object->field0 = (int)DAT_006dba30;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((((int (*)(int))FUN_00382f68)((((int (*)(int))FUN_00382f68)((FUN_00382f68((int)object + 0xB0, (int)DAT_006dba30)) - 0x8)) - 0x20)) - 0x88));
}

// --- 0x3E302C ---
struct Object0_3e302c {
    int field0; // +0x0
};
extern "C" void FUN_003e302c(Object0_3e302c* object) {
    object->field0 = (int)DAT_006dbd00;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((((int (*)(int))FUN_00382f68)((FUN_00382f68((int)object + 0xF4, (int)DAT_006dbd00)) - 0x6C)) - 0x88));
}

// --- 0x3E337C ---
struct Object0_3e337c {
    int field0; // +0x0
};
extern "C" void FUN_003e337c(Object0_3e337c* object) {
    object->field0 = (int)DAT_006dbd48;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((((int (*)(int))FUN_00382f68)((FUN_00382f68((int)object + 0xF4, (int)DAT_006dbd48)) - 0x6C)) - 0x88));
}

// --- 0x3E3778 ---
struct Object0_3e3778 {
    int field0; // +0x0
};
extern "C" void FUN_003e3778(Object0_3e3778* object) {
    object->field0 = (int)DAT_006dbd90;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((((int (*)(int))FUN_00382f68)((FUN_00382f68((int)object + 0xF4, (int)DAT_006dbd90)) - 0x6C)) - 0x88));
}

// --- 0x3E87A8 ---
struct Object0_3e87a8 {
    int field0; // +0x0
};
extern "C" void FUN_003e87a8(Object0_3e87a8* object) {
    object->field0 = (int)DAT_006dc19c;
    int value_0 = ((int (*)(int))FUN_00382f68)((_ZN12Member387270D2Ev((FUN_00382f68((int)object + 0x5A28, (int)DAT_006dc19c)) - 0x428)) - 0x47CC);
    *(int*)(value_0 - 0xE34) = (int)DAT_006d8d78;
    _ZdlPv(_ZN13Derived3F4B94D2Ev((_ZN12Member387270D2Ev((FUN_00382ddc(value_0 - 0x760, (int)DAT_006d8d78)) - 0x340)) - 0x394));
}

// --- 0x3F83F0 ---
struct Object0_3f83f0 {
    unsigned char pad0[0x10];
    unsigned char field10; // +0x10
    unsigned char pad11[0x15B];
    int field16C; // +0x16C
    unsigned char pad170[0x3C];
    int field1AC; // +0x1AC
};
extern "C" void FUN_003f83f0(Object0_3f83f0* object) {
    if (object->field10 == 5) {
        object->field16C = object->field1AC;
    }
}

// --- 0x46D008 ---
struct Object0_46d008 {
    unsigned char pad0[0x4988];
    int field4988; // +0x4988
};
struct Object1_46d008 {
    unsigned char field0; // +0x0
};
struct Object2_46d008 {
    unsigned char field0; // +0x0
};
extern "C" int FUN_0046d008(Object0_46d008* object, int arg1, int arg2) {
    int variable_0;
    int value_0 = object->field4988;
    int value_1 = 0x10 + ((arg2 + (arg2 << 1)) << 2);
    int value_2 = ((Object1_46d008*)(value_0 + value_1))->field0;
    if (arg1 != 0) {
        variable_0 = value_2 | 1;
    }
    else {
        variable_0 = value_2 | 2;
    }
    ((Object2_46d008*)(value_0 + value_1))->field0 = variable_0;
    return value_0;
}

// --- 0x46D5B4 ---
struct Object0_46d5b4 {
    unsigned char pad0[0x4988];
    int field4988; // +0x4988
};
struct Object1_46d5b4 {
    unsigned char field0; // +0x0
};
struct Object2_46d5b4 {
    unsigned char field0; // +0x0
};
extern "C" int FUN_0046d5b4(Object0_46d5b4* object, int arg1, int arg2) {
    int variable_0;
    int value_0 = object->field4988;
    int value_1 = 0x10 + ((arg2 + (arg2 << 1)) << 2);
    int value_2 = ((Object1_46d5b4*)(value_0 + value_1))->field0;
    if (arg1 != 0) {
        variable_0 = value_2 & (-2);
    }
    else {
        variable_0 = value_2 & (-3);
    }
    ((Object2_46d5b4*)(value_0 + value_1))->field0 = variable_0;
    return value_0;
}

// --- 0x4F7038 ---
struct Object0_4f7038 {
    int field0; // +0x0
};
extern "C" void FUN_004f7038(Object0_4f7038* object) {
    object->field0 = (int)DAT_006de3b0;
    int value_0 = FUN_00382f68((int)object + 0x53C, (int)DAT_006de3b0);
    *(int*)(value_0 - 0x53C) = (int)DAT_006ded68;
    _ZdlPv(FUN_00538538((FUN_00382f68(value_0 - 0x2C, (int)DAT_006ded68)) - 0x510));
}

// --- 0x509034 ---
struct Object0_509034 {
    unsigned char field0; // +0x0
    unsigned char field1; // +0x1
};
extern "C" int FUN_00509034(Object0_509034* object) {
    int value_0 = object->field0;
    return ((value_0 != 0) || (object->field1 != 0)) ? 1 : ((value_0 == 0) ? object->field1 : (int)object);
}

// --- 0x50C904 ---
struct Object0_50c904 {
    unsigned char pad0[0xC];
    int fieldC; // +0xC
    unsigned char pad10[0x8];
    int field18; // +0x18
    unsigned char pad1C[0x4];
    float field20; // +0x20
};
struct Object1_50c904 {
    int field0; // +0x0
};
extern "C" void FUN_0050c904(Object0_50c904* object, Object1_50c904* arg1, float value0) {
    arg1->field0 = (object->field20 > value0) ? object->fieldC : object->field18;
}

// --- 0x50D180 ---
struct Object0_50d180 {
    unsigned char pad0[0x2];
    signed char field2; // +0x2
};
struct Object1_50d180 {
    unsigned char pad0[0x8];
    float field8; // +0x8
    float fieldC; // +0xC
};
struct Object2_50d180 {
    float field0; // +0x0
};
extern "C" float FUN_0050d180(Object1_50d180* object, Object0_50d180* arg1, Object2_50d180* arg2) {
    float value_0 = ((float)arg1->field2) * object->field8;
    object->fieldC = value_0;
    arg2->field0 = value_0;
    return value_0;
}

// --- 0x50D1A0 ---
struct Object0_50d1a0 {
    unsigned char pad0[0x2];
    unsigned char field2; // +0x2
};
struct Object1_50d1a0 {
    unsigned char pad0[0x8];
    float field8; // +0x8
    float fieldC; // +0xC
};
struct Object2_50d1a0 {
    float field0; // +0x0
};
extern "C" float FUN_0050d1a0(Object1_50d1a0* object, Object0_50d1a0* arg1, Object2_50d1a0* arg2) {
    float value_0 = ((float)((unsigned int)arg1->field2)) * object->field8;
    object->fieldC = value_0;
    arg2->field0 = value_0;
    return value_0;
}

// --- 0x50D1C0 ---
struct Object0_50d1c0 {
    unsigned short field0; // +0x0
    unsigned char pad2[0x2];
    float field4; // +0x4
    unsigned short field8; // +0x8
    unsigned char padA[0x2];
    float fieldC; // +0xC
};
struct Object1_50d1c0 {
    unsigned char pad0[0xC];
    float fieldC; // +0xC
    float field10; // +0x10
    unsigned char pad14[0x8];
    float field1C; // +0x1C
};
struct Object2_50d1c0 {
    float field0; // +0x0
};
extern "C" void FUN_0050d1c0(Object1_50d1c0* object, Object0_50d1c0* arg1, Object2_50d1c0* arg2, float value0) {
    float value_0 = arg1->field4;
    object->fieldC = value_0;
    float value_1 = (arg1->fieldC - arg1->field4) / ((float)(arg1->field8 - arg1->field0));
    object->field1C = value_1;
    float value_2 = (float)((unsigned int)arg1->field0);
    object->field10 = value_2;
    arg2->field0 = value_0 + (value_1 * (value0 - value_2));
}

// --- 0x50D210 ---
struct Object0_50d210 {
    unsigned char pad0[0x8];
    float field8; // +0x8
    float fieldC; // +0xC
    unsigned char pad10[0x8];
    float field18; // +0x18
    unsigned char pad1C[0x4];
    float field20; // +0x20
};
struct Object1_50d210 {
    unsigned char pad0[0x2];
    signed char field2; // +0x2
    unsigned char pad3[0x1];
    unsigned short field4; // +0x4
    signed char field6; // +0x6
};
struct Object2_50d210 {
    float field0; // +0x0
};
extern "C" void FUN_0050d210(Object0_50d210* object, Object1_50d210* arg1, Object2_50d210* arg2, float value0) {
    float value_0 = object->field8;
    float value_1 = ((float)arg1->field2) * value_0;
    object->fieldC = value_1;
    float value_2 = ((float)arg1->field6) * value_0;
    object->field18 = value_2;
    float value_3 = (float)((unsigned int)arg1->field4);
    object->field20 = value_3;
    arg2->field0 = (value_3 > value0) ? value_1 : value_2;
}

// --- 0x50D260 ---
struct Object0_50d260 {
    unsigned char pad0[0x8];
    float field8; // +0x8
    float fieldC; // +0xC
    unsigned char pad10[0x8];
    float field18; // +0x18
    unsigned char pad1C[0x4];
    float field20; // +0x20
};
struct Object1_50d260 {
    unsigned char pad0[0x2];
    unsigned char field2; // +0x2
    unsigned char pad3[0x1];
    unsigned short field4; // +0x4
    unsigned char field6; // +0x6
};
struct Object2_50d260 {
    float field0; // +0x0
};
extern "C" void FUN_0050d260(Object0_50d260* object, Object1_50d260* arg1, Object2_50d260* arg2, float value0) {
    float value_0 = object->field8;
    float value_1 = ((float)((unsigned int)arg1->field2)) * value_0;
    object->fieldC = value_1;
    float value_2 = ((float)((unsigned int)arg1->field6)) * value_0;
    object->field18 = value_2;
    float value_3 = (float)((unsigned int)arg1->field4);
    object->field20 = value_3;
    arg2->field0 = (value_3 > value0) ? value_1 : value_2;
}

// --- 0x50D2B0 ---
struct Object0_50d2b0 {
    unsigned char pad0[0x2];
    short field2; // +0x2
};
struct Object1_50d2b0 {
    unsigned char pad0[0x8];
    float field8; // +0x8
    float fieldC; // +0xC
};
struct Object2_50d2b0 {
    float field0; // +0x0
};
extern "C" float FUN_0050d2b0(Object1_50d2b0* object, Object0_50d2b0* arg1, Object2_50d2b0* arg2) {
    float value_0 = ((float)arg1->field2) * object->field8;
    object->fieldC = value_0;
    arg2->field0 = value_0;
    return value_0;
}

// --- 0x50D460 ---
struct Object0_50d460 {
    unsigned char pad0[0x8];
    float field8; // +0x8
    float fieldC; // +0xC
    unsigned char pad10[0x8];
    float field18; // +0x18
    unsigned char pad1C[0x4];
    float field20; // +0x20
};
struct Object1_50d460 {
    unsigned char pad0[0x2];
    short field2; // +0x2
    unsigned short field4; // +0x4
    short field6; // +0x6
};
struct Object2_50d460 {
    float field0; // +0x0
};
extern "C" void FUN_0050d460(Object0_50d460* object, Object1_50d460* arg1, Object2_50d460* arg2, float value0) {
    float value_0 = object->field8;
    float value_1 = ((float)arg1->field2) * value_0;
    object->fieldC = value_1;
    float value_2 = ((float)arg1->field6) * value_0;
    object->field18 = value_2;
    float value_3 = (float)((unsigned int)arg1->field4);
    object->field20 = value_3;
    arg2->field0 = (value_3 > value0) ? value_1 : value_2;
}

// --- 0x516F10 ---
struct Object0_516f10 {
    int field0; // +0x0
};
extern "C" void FUN_00516f10(Object0_516f10* object) {
    object->field0 = (int)DAT_006deee8;
    _ZdlPv(((int (*)(int))_ZN10Base5169C0D1Ev)((_ZN10Base5169C0D1Ev((int)object + 0x20, (int)DAT_006deee8)) - 0x20));
}

// --- 0x535A18 ---
struct Object0_535a18 {
    int field0; // +0x0
};
extern "C" void FUN_00535a18(Object0_535a18* object) {
    object->field0 = (int)DAT_006deee8;
    _ZdlPv(((int (*)(int))_ZN10Base5169C0D1Ev)((_ZN10Base5169C0D1Ev((int)object + 0x20, (int)DAT_006deee8)) - 0x20));
}

// --- 0x5502F0 ---
struct Object0_5502f0 {
    unsigned char pad0[0x218];
    unsigned char field218; // +0x218
};
extern "C" void FUN_005502f0(Object0_5502f0* object, int arg1) {
    int value_0 = 1 & (~object->field218);
    object->field218 = value_0;
    FUN_005453dc((int)object, arg1, value_0, 1);
}

// --- 0x551A00 ---
struct Object0_551a00 {
    unsigned char pad0[0x1D8];
    int field1D8; // +0x1D8
    int field1DC; // +0x1DC
    unsigned char pad1E0[0x3C];
    int field21C; // +0x21C
    unsigned char field220; // +0x220
};
extern "C" void FUN_00551a00(int arg0, int arg1, int arg2, Object0_551a00* arg3) {
    if ((arg1 == 0) && (arg3->field21C == arg0)) {
        arg3->field220 = 1;
    }
    int value_0 = arg3->field1D8;
    if (value_0 != 0) {
        ((int (*)(int, int, int, int))value_0)(arg0, arg1, arg2, arg3->field1DC);
        return;
    }
}

// --- 0x559E24 ---
struct Object0_559e24 {
    int field0; // +0x0
};
extern "C" void FUN_00559e24(Object0_559e24* object) {
    object->field0 = (int)DAT_006deee8;
    _ZdlPv(((int (*)(int))_ZN10Base5169C0D1Ev)((_ZN10Base5169C0D1Ev((int)object + 0x20, (int)DAT_006deee8)) - 0x20));
}

// --- 0x559FCC ---
struct Object0_559fcc {
    float field0; // +0x0
};
struct Object1_559fcc {
    unsigned char pad0[0xC];
    float fieldC; // +0xC
    unsigned char pad10[0xBC];
    int fieldCC; // +0xCC
};
extern "C" float FUN_00559fcc(Object0_559fcc* object, Object1_559fcc* arg1) {
    int variable_0;
    float value_0 = object->field0;
    int value_1 = arg1->fieldCC;
    if (arg1->fieldC != value_0) {
        arg1->fieldC = value_0;
        int value_2 = value_1 | 8;
        arg1->fieldCC = value_2;
        variable_0 = value_2;
    }
    else {
        variable_0 = value_1;
    }
    arg1->fieldCC = variable_0 | 0x1000;
    return value_0;
}

// --- 0x559FFC ---
struct Object0_559ffc {
    float field0; // +0x0
};
struct Object1_559ffc {
    unsigned char pad0[0x10];
    float field10; // +0x10
    unsigned char pad14[0xB8];
    int fieldCC; // +0xCC
};
extern "C" float FUN_00559ffc(Object0_559ffc* object, Object1_559ffc* arg1) {
    int variable_0;
    float value_0 = object->field0;
    int value_1 = arg1->fieldCC;
    if (arg1->field10 != value_0) {
        arg1->field10 = value_0;
        int value_2 = value_1 | 0x10;
        arg1->fieldCC = value_2;
        variable_0 = value_2;
    }
    else {
        variable_0 = value_1;
    }
    arg1->fieldCC = variable_0 | 0x2000;
    return value_0;
}

// --- 0x55A02C ---
struct Object0_55a02c {
    float field0; // +0x0
};
struct Object1_55a02c {
    unsigned char pad0[0x14];
    float field14; // +0x14
    unsigned char pad18[0xB4];
    int fieldCC; // +0xCC
};
extern "C" float FUN_0055a02c(Object0_55a02c* object, Object1_55a02c* arg1) {
    int variable_0;
    float value_0 = object->field0;
    int value_1 = arg1->fieldCC;
    if (arg1->field14 != value_0) {
        arg1->field14 = value_0;
        int value_2 = value_1 | 0x20;
        arg1->fieldCC = value_2;
        variable_0 = value_2;
    }
    else {
        variable_0 = value_1;
    }
    arg1->fieldCC = variable_0 | 0x4000;
    return value_0;
}

// --- 0x56A118 ---
struct Object0_56a118 {
    float field0; // +0x0
};
struct Object1_56a118 {
    unsigned char pad0[0xC];
    float fieldC; // +0xC
    unsigned char pad10[0xBC];
    int fieldCC; // +0xCC
};
extern "C" float FUN_0056a118(Object0_56a118* object, Object1_56a118* arg1) {
    int variable_0;
    float value_0 = object->field0;
    int value_1 = arg1->fieldCC;
    if (arg1->fieldC != value_0) {
        arg1->fieldC = value_0;
        int value_2 = value_1 | 8;
        arg1->fieldCC = value_2;
        variable_0 = value_2;
    }
    else {
        variable_0 = value_1;
    }
    arg1->fieldCC = variable_0 | 0x1000;
    return value_0;
}

// --- 0x56A148 ---
struct Object0_56a148 {
    float field0; // +0x0
};
struct Object1_56a148 {
    unsigned char pad0[0x10];
    float field10; // +0x10
    unsigned char pad14[0xB8];
    int fieldCC; // +0xCC
};
extern "C" float FUN_0056a148(Object0_56a148* object, Object1_56a148* arg1) {
    int variable_0;
    float value_0 = object->field0;
    int value_1 = arg1->fieldCC;
    if (arg1->field10 != value_0) {
        arg1->field10 = value_0;
        int value_2 = value_1 | 0x10;
        arg1->fieldCC = value_2;
        variable_0 = value_2;
    }
    else {
        variable_0 = value_1;
    }
    arg1->fieldCC = variable_0 | 0x2000;
    return value_0;
}

// --- 0x56A178 ---
struct Object0_56a178 {
    float field0; // +0x0
};
struct Object1_56a178 {
    unsigned char pad0[0x14];
    float field14; // +0x14
    unsigned char pad18[0xB4];
    int fieldCC; // +0xCC
};
extern "C" float FUN_0056a178(Object0_56a178* object, Object1_56a178* arg1) {
    int variable_0;
    float value_0 = object->field0;
    int value_1 = arg1->fieldCC;
    if (arg1->field14 != value_0) {
        arg1->field14 = value_0;
        int value_2 = value_1 | 0x20;
        arg1->fieldCC = value_2;
        variable_0 = value_2;
    }
    else {
        variable_0 = value_1;
    }
    arg1->fieldCC = variable_0 | 0x4000;
    return value_0;
}

// --- 0x56A878 ---
struct Object0_56a878 {
    float field0; // +0x0
};
struct Object1_56a878 {
    float field0; // +0x0
    unsigned char pad4[0xC8];
    int fieldCC; // +0xCC
};
extern "C" float FUN_0056a878(Object0_56a878* object, Object1_56a878* arg1) {
    int variable_0;
    float value_0 = object->field0;
    int value_1 = arg1->fieldCC;
    if (arg1->field0 != value_0) {
        arg1->field0 = value_0;
        int value_2 = value_1 | 1;
        arg1->fieldCC = value_2;
        variable_0 = value_2;
    }
    else {
        variable_0 = value_1;
    }
    arg1->fieldCC = variable_0 | 0x200;
    return value_0;
}

// --- 0x56A8A8 ---
struct Object0_56a8a8 {
    float field0; // +0x0
};
struct Object1_56a8a8 {
    unsigned char pad0[0x4];
    float field4; // +0x4
    unsigned char pad8[0xC4];
    int fieldCC; // +0xCC
};
extern "C" float FUN_0056a8a8(Object0_56a8a8* object, Object1_56a8a8* arg1) {
    int variable_0;
    float value_0 = object->field0;
    int value_1 = arg1->fieldCC;
    if (arg1->field4 != value_0) {
        arg1->field4 = value_0;
        int value_2 = value_1 | 2;
        arg1->fieldCC = value_2;
        variable_0 = value_2;
    }
    else {
        variable_0 = value_1;
    }
    arg1->fieldCC = variable_0 | 0x400;
    return value_0;
}

// --- 0x56A8D8 ---
struct Object0_56a8d8 {
    float field0; // +0x0
};
struct Object1_56a8d8 {
    unsigned char pad0[0x8];
    float field8; // +0x8
    unsigned char padC[0xC0];
    int fieldCC; // +0xCC
};
extern "C" float FUN_0056a8d8(Object0_56a8d8* object, Object1_56a8d8* arg1) {
    int variable_0;
    float value_0 = object->field0;
    int value_1 = arg1->fieldCC;
    if (arg1->field8 != value_0) {
        arg1->field8 = value_0;
        int value_2 = value_1 | 4;
        arg1->fieldCC = value_2;
        variable_0 = value_2;
    }
    else {
        variable_0 = value_1;
    }
    arg1->fieldCC = variable_0 | 0x800;
    return value_0;
}

// --- 0x59558C ---
struct Object0_59558c {
    unsigned char pad0[0x68];
    unsigned char field68; // +0x68
};
extern "C" int FUN_0059558c(Object0_59558c* object) {
    return (object->field68 & 3) != 0;
}

// --- 0x595604 ---
struct Object0_595604 {
    unsigned char pad0[0x44];
    unsigned char field44; // +0x44
};
extern "C" int FUN_00595604(Object0_595604* object) {
    return (object->field44 & 3) != 0;
}

// --- 0x595AA0 ---
struct Object0_595aa0 {
    unsigned char pad0[0x28];
    unsigned char field28; // +0x28
};
extern "C" int FUN_00595aa0(Object0_595aa0* object) {
    return (object->field28 & 3) != 0;
}

// --- 0x595AF4 ---
struct Object0_595af4 {
    unsigned char pad0[0x44];
    unsigned char field44; // +0x44
};
extern "C" int FUN_00595af4(Object0_595af4* object) {
    return (object->field44 & 3) != 0;
}

// --- 0x59AB94 ---
struct Object0_59ab94 {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
};
extern "C" int FUN_0059ab94() {
    int value_0 = (int)DAT_00771590;
    ((Object0_59ab94*)value_0)->field0 = 0;
    ((Object0_59ab94*)value_0)->field4 = 1;
    ((Object0_59ab94*)value_0)->field8 = 0;
    *(long long*)(value_0 - 0x8) = 0LL;
    return value_0 - 0x8;
}

// --- 0x59ACA8 ---
struct Object0_59aca8 {
    int field0; // +0x0
};
extern "C" void FUN_0059aca8() {
    int value_0 = (int)DAT_0079c0b0;
    ((Object0_59aca8*)value_0)->field0 = 0;
    FUN_001601a8(value_0);
    int value_1 = (int)FUN_00100000;
    int value_2 = (int)FUN_002a7ed0;
    FUN_003033b8(value_0, value_2, value_1);
}

// --- 0x59AEB8 ---
struct Object0_59aeb8 {
    int field0; // +0x0
};
extern "C" int FUN_0059aeb8() {
    int value_0 = (int)DAT_00711190;
    ((Object0_59aeb8*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59AECC ---
struct Object0_59aecc {
    int field0; // +0x0
};
extern "C" void FUN_0059aecc() {
    int value_0 = (int)DAT_0079c0bc;
    ((Object0_59aecc*)value_0)->field0 = 0;
    FUN_001601a8(value_0);
    int value_1 = (int)FUN_00100000;
    int value_2 = (int)FUN_002a7ed0;
    FUN_003033b8(value_0, value_2, value_1);
}

// --- 0x59B010 ---
struct Object0_59b010 {
    int field0; // +0x0
};
extern "C" int FUN_0059b010() {
    int value_0 = (int)DAT_006ffbac;
    ((Object0_59b010*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59B13C ---
struct Object0_59b13c {
    int field0; // +0x0
};
extern "C" int FUN_0059b13c() {
    int value_0 = (int)DAT_006ffba8;
    ((Object0_59b13c*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59C138 ---
struct Object0_59c138 {
    int field0; // +0x0
};
extern "C" int FUN_0059c138() {
    int value_0 = (int)DAT_006fc1cc;
    ((Object0_59c138*)value_0)->field0 = -1;
    return value_0;
}

// --- 0x59C7F8 ---
struct Object0_59c7f8 {
    int field0; // +0x0
};
extern "C" int FUN_0059c7f8() {
    int value_0 = (int)DAT_006ffaa4;
    ((Object0_59c7f8*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59C80C ---
struct Object0_59c80c {
    int field0; // +0x0
};
extern "C" int FUN_0059c80c() {
    int value_0 = (int)DAT_00711194;
    ((Object0_59c80c*)value_0)->field0 = 0;
    return value_0;
}

// --- 0x59C820 ---
struct Object0_59c820 {
    int field0; // +0x0
};
extern "C" int FUN_0059c820() {
    int value_0 = (int)DAT_0071119c;
    ((Object0_59c820*)value_0)->field0 = 0;
    return value_0;
}
