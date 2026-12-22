// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_006de1a4[];
extern "C" unsigned char DAT_006de47c[];
extern "C" unsigned char DAT_006de840[];
extern "C" unsigned char DAT_006fcea0[];
extern "C" unsigned char DAT_006fd80c[];
extern "C" unsigned char DAT_006fe08c[];
extern "C" unsigned char DAT_006fe924[];
extern "C" int FUN_001001c4(int, int, int, int);
extern "C" int FUN_00382f68(int);
extern "C" int FUN_004e47bc(int, float, float, float);
extern "C" int FUN_004e5550(int, int);
extern "C" int FUN_004f35d8(int);
extern "C" int FUN_004fd440(int);
extern "C" int FUN_005023a0(int, int);
extern "C" void FUN_00502b44();
extern "C" void FUN_005031d4();
extern "C" int FUN_005168f4(int);
extern "C" int FUN_00559f14(int, int, int);
extern "C" int FUN_0058748c(int);
extern "C" int FUN_00597504(int);
extern "C" int _ZN10Base5169C0D1Ev(int, int);
extern "C" int _ZdlPv(int);
extern "C" int __aeabi_vec_ctor_nocookie_nodtor(int, int, int, int);

// --- 0x4E6D44 ---
extern "C" void FUN_004e6d44(int arg0, float value0) {
    FUN_004e47bc(arg0 + 0x164, (value0 * (5.0f)) * (0.100000001f), 0.100000001f, 5.0f);
}

// --- 0x4E77E4 ---
extern "C" void FUN_004e77e4(int arg0, float value0) {
    FUN_004e47bc(arg0 + 0x164, (value0 * (0.800000012f)) * (0.100000001f), 0.100000001f, 0.800000012f);
}

// --- 0x4E8144 ---
extern "C" void FUN_004e8144(int arg0, float value0) {
    FUN_004e47bc(arg0 + 0x164, (value0 * (0.800000012f)) * (0.100000001f), 0.100000001f, 0.800000012f);
}

// --- 0x4EB1A4 ---
struct Object0_4eb1a4 {
    int field0; // +0x0
};
extern "C" void FUN_004eb1a4(Object0_4eb1a4* object) {
    object->field0 = (int)DAT_006de1a4;
    _ZdlPv(FUN_004e5550((int)object, (int)DAT_006de1a4));
}

// --- 0x4F8A70 ---
struct Object0_4f8a70 {
    int field0; // +0x0
};
extern "C" void FUN_004f8a70(Object0_4f8a70* object) {
    object->field0 = (int)DAT_006de47c;
    _ZdlPv(_ZN10Base5169C0D1Ev((int)object, (int)DAT_006de47c));
}

// --- 0x4FA67C ---
extern "C" void FUN_004fa67c() {
}

// --- 0x4FA8C4 ---
extern "C" void FUN_004fa8c4() {
}

// --- 0x4FAA68 ---
struct Object0_4faa68 {
    int field0; // +0x0
};
extern "C" int FUN_004faa68() {
    int value_0 = ((Object0_4faa68*)DAT_006fe08c)->field0;
    int value_1 = FUN_0058748c(value_0);
    return (value_1 != 0) ? 1 : value_1;
}

// --- 0x4FAB08 ---
extern "C" void FUN_004fab08() {
}

// --- 0x4FAC2C ---
extern "C" void FUN_004fac2c() {
}

// --- 0x4FAF00 ---
struct Object0_4faf00 {
    unsigned char pad0[0x448C];
    unsigned char field448C; // +0x448C
};
extern "C" int FUN_004faf00(Object0_4faf00* object) {
    FUN_005168f4((int)object);
    object->field448C = 0;
    return 0;
}

// --- 0x4FB1BC ---
extern "C" void FUN_004fb1bc() {
}

// --- 0x4FB1C0 ---
extern "C" void FUN_004fb1c0() {
}

// --- 0x4FB230 ---
extern "C" int FUN_004fb230() {
    return 0;
}

// --- 0x4FB848 ---
extern "C" int FUN_004fb848() {
    return 0;
}

// --- 0x4FBB34 ---
extern "C" void FUN_004fbb34() {
}

// --- 0x4FC644 ---
extern "C" void FUN_004fc644() {
}

// --- 0x4FCAE8 ---
extern "C" void FUN_004fcae8() {
}

// --- 0x4FCBEC ---
extern "C" void FUN_004fcbec() {
}

// --- 0x4FCD38 ---
struct Object0_4fcd38 {
    int field0; // +0x0
};
extern "C" void FUN_004fcd38(Object0_4fcd38* object) {
    object->field0 = (int)DAT_006de840;
    _ZdlPv(FUN_005023a0((int)object, (int)DAT_006de840));
}

// --- 0x4FCD54 ---
extern "C" void FUN_004fcd54() {
}

// --- 0x4FCD68 ---
extern "C" void FUN_004fcd68() {
}

// --- 0x4FCD6C ---
extern "C" void FUN_004fcd6c() {
}

// --- 0x4FCE30 ---
extern "C" void FUN_004fce30() {
}

// --- 0x4FCFE8 ---
extern "C" void FUN_004fcfe8() {
}

// --- 0x4FD430 ---
extern "C" void FUN_004fd430(int arg0) {
    _ZdlPv(FUN_004fd440(arg0));
}

// --- 0x4FD64C ---
extern "C" void FUN_004fd64c() {
}

// --- 0x4FD6B0 ---
extern "C" void FUN_004fd6b0() {
}

// --- 0x4FD7BC ---
struct Object0_4fd7bc {
    int field0; // +0x0
};
extern "C" void FUN_004fd7bc(int arg0) {
    FUN_004f35d8(arg0);
    FUN_00559f14(arg0, ((Object0_4fd7bc*)DAT_006fd80c)->field0, 0);
}

// --- 0x4FD7E4 ---
extern "C" void FUN_004fd7e4() {
}

// --- 0x4FDAD0 ---
extern "C" void FUN_004fdad0() {
}

// --- 0x4FDAD4 ---
struct Object0_4fdad4 {
    unsigned char pad0[0xF4];
    int fieldF4; // +0xF4
};
extern "C" void FUN_004fdad4(Object0_4fdad4* object, int arg1) {
    object->fieldF4 = arg1;
}

// --- 0x4FDC3C ---
extern "C" void FUN_004fdc3c() {
}

// --- 0x4FDC40 ---
extern "C" void FUN_004fdc40() {
}

// --- 0x4FE028 ---
extern "C" void FUN_004fe028() {
}

// --- 0x4FE02C ---
struct Object0_4fe02c {
    unsigned char pad0[0xF8];
    int fieldF8; // +0xF8
    int fieldFC; // +0xFC
};
extern "C" int FUN_004fe02c(Object0_4fe02c* object, int arg1, int arg2, int arg3) {
    object->fieldF8 = arg1;
    object->fieldFC = arg3;
    return (int)object + 0xF8;
}

// --- 0x4FE038 ---
extern "C" void FUN_004fe038() {
}

// --- 0x4FE810 ---
struct Object0_4fe810 {
    unsigned char pad0[0xF0];
    int fieldF0; // +0xF0
};
extern "C" void FUN_004fe810(Object0_4fe810* object, int arg1) {
    object->fieldF0 = arg1;
}

// --- 0x4FEA70 ---
extern "C" void FUN_004fea70() {
}

// --- 0x4FF3A8 ---
struct Object0_4ff3a8 {
    int field0; // +0x0
};
struct Object1_4ff3a8 {
    unsigned char pad0[0x14];
    int field14; // +0x14
};
struct Object2_4ff3a8 {
    int field0; // +0x0
};
extern "C" void FUN_004ff3a8() {
    int value_0 = ((Object0_4ff3a8*)DAT_006fcea0)->field0;
    if (value_0 != 0) {
        ((int (*)(int))(((Object1_4ff3a8*)(((Object2_4ff3a8*)value_0)->field0))->field14))(value_0);
        return;
    }
}

// --- 0x500254 ---
extern "C" void FUN_00500254() {
}

// --- 0x5006E8 ---
extern "C" void FUN_005006e8() {
}

// --- 0x5006FC ---
extern "C" void FUN_005006fc() {
}

// --- 0x500700 ---
extern "C" void FUN_00500700() {
}

// --- 0x5008B4 ---
struct Object0_5008b4 {
    unsigned char pad0[0xF0];
    int fieldF0; // +0xF0
};
extern "C" void FUN_005008b4(Object0_5008b4* object, int arg1) {
    object->fieldF0 = arg1;
}

// --- 0x501E70 ---
extern "C" int FUN_00501e70() {
    return 1;
}

// --- 0x501E78 ---
extern "C" void FUN_00501e78() {
}

// --- 0x501EDC ---
struct Object0_501edc {
    unsigned char pad0[0x3C];
    int field3C; // +0x3C
};
struct Object1_501edc {
    int field0; // +0x0
};
extern "C" void FUN_00501edc(Object1_501edc* object) {
    ((int (*)(int))(((Object0_501edc*)object->field0)->field3C))((int)object);
}

// --- 0x501F18 ---
extern "C" void FUN_00501f18() {
}

// --- 0x501FE8 ---
extern "C" void FUN_00501fe8() {
}

// --- 0x5020DC ---
struct Object0_5020dc {
    unsigned char pad0[0x38];
    int field38; // +0x38
};
struct Object1_5020dc {
    int field0; // +0x0
};
extern "C" int FUN_005020dc(Object1_5020dc* object) {
    int value_0 = ((Object0_5020dc*)object->field0)->field38;
    int value_1 = ((int (*)(int))value_0)((int)object);
    return (value_1 != 0) ? 1 : value_1;
}

// --- 0x5028C4 ---
extern "C" int FUN_005028c4(int arg0) {
    return (FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68(arg0 + 0x4)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) - 0x18;
}

// --- 0x502B30 ---
extern "C" void FUN_00502b30(int arg0) {
    FUN_001001c4(arg0, (int)FUN_00502b44, 0x14, 5);
}

// --- 0x5031B0 ---
extern "C" int FUN_005031b0(int arg0) {
    return (__aeabi_vec_ctor_nocookie_nodtor(arg0 + 0xC, (int)FUN_005031d4, 0x64, 2)) - 0xC;
}

// --- 0x5031E8 ---
extern "C" void FUN_005031e8() {
}

// --- 0x504830 ---
extern "C" int FUN_00504830(int arg0) {
    return (FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68(arg0 + 0x168)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) - 0x17C;
}

// --- 0x504CB4 ---
struct Object0_504cb4 {
    unsigned char pad0[0xC];
    int fieldC; // +0xC
    int field10; // +0x10
    int field14; // +0x14
};
extern "C" int FUN_00504cb4(Object0_504cb4* object, int arg1, int arg2) {
    object->fieldC = -1;
    object->field10 = arg1;
    object->field14 = arg2;
    return (int)object + 0x10;
}

// --- 0x5065E0 ---
extern "C" int FUN_005065e0(int arg0) {
    return (FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68((FUN_00382f68(arg0 + 0xC8)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) + 0x4)) - 0xDC;
}

// --- 0x5087D8 ---
struct Object0_5087d8 {
    unsigned char pad0[0x15];
    unsigned char field15; // +0x15
};
extern "C" int FUN_005087d8(Object0_5087d8* object) {
    return (object->field15 == 0) ? 0 : (((object->field15 == 0) ? 0 : (int)object) + 0x18);
}

// --- 0x508F28 ---
struct Object0_508f28 {
    int field0; // +0x0
};
extern "C" void FUN_00508f28() {
    FUN_00597504(((Object0_508f28*)DAT_006fe924)->field0);
}
