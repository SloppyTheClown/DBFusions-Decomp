// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_006de238[];
extern "C" unsigned char DAT_006de2bc[];
extern "C" unsigned char DAT_006fc128[];
extern "C" unsigned char DAT_006fd80c[];
extern "C" unsigned char DAT_006fd814[];
extern "C" unsigned char DAT_00741bac[];
extern "C" int FUN_004e4688(int, int);
extern "C" int FUN_004e47bc(int, float, float);
extern "C" int FUN_004e5290(int, int, int, int, float, float, float);
extern "C" int FUN_004e5550(int);
extern "C" int FUN_004e7cec(int);
extern "C" int FUN_004e8ba4(int);
extern "C" int FUN_004f2d4c(int);
extern "C" int FUN_005010f0(int);
extern "C" int FUN_00501f90(int);
extern "C" int FUN_00502130(int, int, int, int);
extern "C" int FUN_005023a0(int);
extern "C" int FUN_00515bd8(int);
extern "C" int FUN_0051c190(int);
extern "C" int FUN_00559e68(int, int);
extern "C" int _ZN10Base5169C0D1Ev(int);
extern "C" int _ZdlPv(int);

// --- 0x4E32F4 ---
extern "C" void FUN_004e32f4(int arg0) {
    _ZdlPv(FUN_004e5550(arg0));
}

// --- 0x4E35FC ---
struct Object0_4e35fc {
    unsigned char pad0[0x12F4];
    int field12F4; // +0x12F4
};
extern "C" int FUN_004e35fc(Object0_4e35fc* object) {
    return (object->field12F4 > 0) ? 1 : 0;
}

// --- 0x4E3678 ---
struct Object0_4e3678 {
    unsigned char pad0[0x133C];
    signed char field133C; // +0x133C
};
extern "C" int FUN_004e3678(Object0_4e3678* object) {
    return object->field133C;
}

// --- 0x4E3774 ---
struct Object0_4e3774 {
    unsigned char pad0[0x291];
    unsigned char field291; // +0x291
};
extern "C" void FUN_004e3774(Object0_4e3774* object, int arg1, int arg2) {
    int value_0 = object->field291;
    if (value_0 != 0) {
        FUN_004e5290((int)object, arg2, 0, value_0, 0.800000012f, 30.0f, 30.0f);
        return;
    }
}

// --- 0x4E37A4 ---
struct Object0_4e37a4 {
    unsigned char pad0[0x12F4];
    int field12F4; // +0x12F4
    int field12F8; // +0x12F8
    int field12FC; // +0x12FC
    int field1300; // +0x1300
    int field1304; // +0x1304
    int field1308; // +0x1308
    int field130C; // +0x130C
    int field1310; // +0x1310
    int field1314; // +0x1314
    int field1318; // +0x1318
    int field131C; // +0x131C
};
extern "C" void FUN_004e37a4(Object0_4e37a4* object) {
    object->field12F4 = 0;
    object->field12F8 = 0;
    object->field12FC = 0;
    object->field1300 = 0;
    object->field1304 = 0;
    object->field1308 = 0;
    object->field130C = 0;
    object->field1310 = 0;
    object->field1314 = 0;
    object->field1318 = 0;
    object->field131C = 0;
}

// --- 0x4E467C ---
extern "C" void FUN_004e467c(int arg0) {
    FUN_004e4688(arg0 + 0x164, arg0);
}

// --- 0x4E4980 ---
extern "C" int FUN_004e4980() {
    return 1;
}

// --- 0x4E4D88 ---
extern "C" void FUN_004e4d88() {
}

// --- 0x4E4D8C ---
extern "C" int FUN_004e4d8c() {
    return 0;
}

// --- 0x4E4D94 ---
extern "C" int FUN_004e4d94() {
    return 0;
}

// --- 0x4E4EB0 ---
extern "C" void FUN_004e4eb0() {
}

// --- 0x4E4EB4 ---
extern "C" void FUN_004e4eb4() {
}

// --- 0x4E4EB8 ---
extern "C" int FUN_004e4eb8() {
    return 1;
}

// --- 0x4E4EC0 ---
extern "C" int FUN_004e4ec0() {
    return 1;
}

// --- 0x4E4EC8 ---
extern "C" int FUN_004e4ec8() {
    return 1;
}

// --- 0x4E5010 ---
extern "C" void FUN_004e5010() {
}

// --- 0x4E59FC ---
extern "C" void FUN_004e59fc(int arg0, float value0) {
    FUN_004e47bc(arg0 + 0x164, value0 * (0.100000001f), 0.100000001f);
}

// --- 0x4E7804 ---
extern "C" int FUN_004e7804() {
    return 0;
}

// --- 0x4E78D4 ---
extern "C" void FUN_004e78d4() {
}

// --- 0x4E7B24 ---
extern "C" int FUN_004e7b24() {
    return 0;
}

// --- 0x4E7B2C ---
extern "C" int FUN_004e7b2c() {
    return 0;
}

// --- 0x4E7B34 ---
extern "C" void FUN_004e7b34() {
}

// --- 0x4E7B38 ---
extern "C" void FUN_004e7b38(int arg0) {
    FUN_004e4688(arg0 + 0x164, arg0);
}

// --- 0x4E7CDC ---
extern "C" void FUN_004e7cdc(int arg0) {
    _ZdlPv(FUN_004e7cec(arg0));
}

// --- 0x4E8164 ---
extern "C" int FUN_004e8164() {
    return 0;
}

// --- 0x4E88B8 ---
extern "C" int FUN_004e88b8() {
    return 0;
}

// --- 0x4E8B94 ---
extern "C" void FUN_004e8b94(int arg0) {
    _ZdlPv(FUN_004e8ba4(arg0));
}

// --- 0x4EBDD0 ---
struct Object0_4ebdd0 {
    int field0; // +0x0
};
extern "C" void FUN_004ebdd0(Object0_4ebdd0* object) {
    object->field0 = (int)DAT_006de238;
}

// --- 0x4EBEC0 ---
struct Object0_4ebec0 {
    unsigned char pad0[0x58];
    int field58; // +0x58
    int field5C; // +0x5C
};
extern "C" void FUN_004ebec0(Object0_4ebec0* object) {
    object->field58 = 0;
    object->field5C = 0;
}

// --- 0x4EBED0 ---
extern "C" void FUN_004ebed0() {
}

// --- 0x4F1A90 ---
struct Object0_4f1a90 {
    unsigned char pad0[0xC];
    int fieldC; // +0xC
};
struct Object1_4f1a90 {
    unsigned char pad0[0x8];
    int field8; // +0x8
};
struct Object2_4f1a90 {
    int field0; // +0x0
};
extern "C" void FUN_004f1a90() {
    int value_0 = ((Object0_4f1a90*)DAT_006fc128)->fieldC;
    ((int (*)(int))(((Object1_4f1a90*)(((Object2_4f1a90*)value_0)->field0))->field8))(value_0);
}

// --- 0x4F1AF8 ---
struct Object0_4f1af8 {
    unsigned char pad0[0x14];
    int field14; // +0x14
};
extern "C" void FUN_004f1af8(int arg0) {
    ((Object0_4f1af8*)DAT_00741bac)->field14 = arg0;
}

// --- 0x4F1C28 ---
struct Object0_4f1c28 {
    int field0; // +0x0
    unsigned char pad4[0x20];
    int field24; // +0x24
    unsigned char field28; // +0x28
};
extern "C" void FUN_004f1c28(Object0_4f1c28* object) {
    int value_0 = object->field28;
    object->field0 = (int)DAT_006de2bc;
    if (value_0 != 0) {
        FUN_00559e68(object->field24, (int)DAT_00741bac);
        object->field28 = 0;
    }
    FUN_0051c190((int)object);
}

// --- 0x4F26C8 ---
extern "C" void FUN_004f26c8() {
}

// --- 0x4F2BB4 ---
extern "C" void FUN_004f2bb4(int arg0) {
    _ZdlPv(FUN_00515bd8(arg0));
}

// --- 0x4F3278 ---
struct Object0_4f3278 {
    int field0; // +0x0
};
extern "C" void FUN_004f3278() {
    FUN_004f2d4c(((Object0_4f3278*)DAT_006fd80c)->field0);
}

// --- 0x4F520C ---
struct Object0_4f520c {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
extern "C" void FUN_004f520c(Object0_4f520c* object) {
    int value_0 = object->field24;
    if (value_0 != 0) {
        ((int (*)(int))value_0)(value_0);
        return;
    }
}

// --- 0x4F5E9C ---
extern "C" void FUN_004f5e9c() {
}

// --- 0x4F6980 ---
struct Object0_4f6980 {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
struct Object1_4f6980 {
    unsigned char pad0[0x40];
    int field40; // +0x40
};
struct Object2_4f6980 {
    int field0; // +0x0
};
extern "C" void FUN_004f6980(Object0_4f6980* object) {
    int value_0 = object->field24;
    ((int (*)(int))(((Object1_4f6980*)(((Object2_4f6980*)value_0)->field0))->field40))(value_0);
}

// --- 0x4F7070 ---
struct Object0_4f7070 {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
struct Object1_4f7070 {
    unsigned char pad0[0x18];
    int field18; // +0x18
};
struct Object2_4f7070 {
    int field0; // +0x0
};
extern "C" void FUN_004f7070(Object0_4f7070* object) {
    int value_0 = object->field24;
    ((int (*)(int))(((Object1_4f7070*)(((Object2_4f7070*)value_0)->field0))->field18))(value_0);
}

// --- 0x4F7478 ---
extern "C" void FUN_004f7478(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4F748C ---
struct Object0_4f748c {
    int field0; // +0x0
};
extern "C" void FUN_004f748c() {
    FUN_005010f0(((Object0_4f748c*)DAT_006fd814)->field0);
}

// --- 0x4F749C ---
extern "C" void FUN_004f749c(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4F7564 ---
extern "C" int FUN_004f7564() {
    return 0;
}

// --- 0x4F8868 ---
extern "C" void FUN_004f8868() {
}

// --- 0x4F887C ---
extern "C" void FUN_004f887c() {
}

// --- 0x4F8880 ---
extern "C" void FUN_004f8880() {
}

// --- 0x4F88B8 ---
extern "C" void FUN_004f88b8(int arg0) {
    _ZdlPv(FUN_005023a0(arg0));
}

// --- 0x4F8A8C ---
extern "C" int FUN_004f8a8c(int arg0) {
    FUN_00501f90(arg0);
    return 0;
}

// --- 0x4F8A9C ---
struct Object0_4f8a9c {
    unsigned char pad0[0x1E];
    unsigned char field1E; // +0x1E
};
extern "C" void FUN_004f8a9c(Object0_4f8a9c* object) {
    if (object->field1E == 0) {
        FUN_00502130((int)object, 0x24, 0, 1);
        return;
    }
}

// --- 0x4F8ABC ---
extern "C" void FUN_004f8abc() {
}

// --- 0x4F8B08 ---
extern "C" void FUN_004f8b08(int arg0) {
    _ZdlPv(FUN_005023a0(arg0));
}

// --- 0x4F8B18 ---
extern "C" int FUN_004f8b18() {
    return 0;
}

// --- 0x4F9DF4 ---
extern "C" void FUN_004f9df4() {
}

// --- 0x4F9EB0 ---
extern "C" void FUN_004f9eb0(int arg0) {
    _ZdlPv(FUN_005023a0(arg0));
}

// --- 0x4F9EC0 ---
extern "C" void FUN_004f9ec0() {
}

// --- 0x4F9FB4 ---
extern "C" void FUN_004f9fb4() {
}

// --- 0x4F9FB8 ---
extern "C" void FUN_004f9fb8() {
}

// --- 0x4F9FF0 ---
extern "C" void FUN_004f9ff0(int arg0) {
    _ZdlPv(FUN_005023a0(arg0));
}

// --- 0x4FA268 ---
extern "C" int FUN_004fa268() {
    return 1;
}
