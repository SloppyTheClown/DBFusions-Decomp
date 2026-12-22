// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_006fe584[];
extern "C" unsigned char DAT_006fe5c0[];
extern "C" unsigned char DAT_006fe924[];
extern "C" unsigned char DAT_006fed74[];
extern "C" int FUN_001001c4(int, int, int, int);
extern "C" int FUN_00108bf4(int);
extern "C" int FUN_00117744(int);
extern "C" int FUN_0012bcd0(int, int);
extern "C" int FUN_002a7a00(int);
extern "C" void FUN_002a7b48();
extern "C" int FUN_002a7bf4(int);
extern "C" int FUN_00382f68(int);
extern "C" int FUN_005023a0(int);
extern "C" void FUN_005031e8();
extern "C" int FUN_0050f478(int);
extern "C" int FUN_00516758(int);
extern "C" int FUN_00517040(int);
extern "C" int FUN_0056ccdc(int);
extern "C" int FUN_00597520(int);
extern "C" int FUN_0059758c(int);
extern "C" int FUN_005aa3f4(int, int);
extern "C" int FUN_005aa490(int);
extern "C" int _ZN10Base5169C0D1Ev(int);
extern "C" int _ZdlPv(int);
extern "C" int __aeabi_vec_ctor_nocookie_nodtor(int, int, int, int);

// --- 0x4FCDA4 ---
extern "C" void FUN_004fcda4(int arg0) {
    _ZdlPv(FUN_005023a0(arg0));
}

// --- 0x500738 ---
extern "C" void FUN_00500738(int arg0) {
    _ZdlPv(FUN_005023a0(arg0));
}

// --- 0x502390 ---
extern "C" void FUN_00502390(int arg0) {
    _ZdlPv(FUN_005023a0(arg0));
}

// --- 0x502B44 ---
extern "C" void FUN_00502b44() {
}

// --- 0x5031D4 ---
extern "C" void FUN_005031d4(int arg0) {
    FUN_001001c4(arg0, (int)FUN_005031e8, 0x14, 5);
}

// --- 0x508FA8 ---
struct Object0_508fa8 {
    int field0; // +0x0
};
extern "C" void FUN_00508fa8() {
    FUN_00597520(((Object0_508fa8*)DAT_006fe924)->field0);
}

// --- 0x508FF4 ---
struct Object0_508ff4 {
    int field0; // +0x0
};
extern "C" void FUN_00508ff4() {
    FUN_0056ccdc(((Object0_508ff4*)DAT_006fe924)->field0);
}

// --- 0x509024 ---
struct Object0_509024 {
    int field0; // +0x0
};
extern "C" void FUN_00509024() {
    FUN_0059758c(((Object0_509024*)DAT_006fe924)->field0);
}

// --- 0x509BBC ---
extern "C" int FUN_00509bbc(int arg0) {
    return (FUN_00117744((FUN_00117744((FUN_00117744((FUN_00117744(arg0 + 0x3EC)) + 0x9A4)) + 0x9A4)) + 0x9A4)) - 0x20D8;
}

// --- 0x509D34 ---
extern "C" int FUN_00509d34(int arg0) {
    return (FUN_002a7a00((FUN_002a7bf4((__aeabi_vec_ctor_nocookie_nodtor(arg0 + 0x260, (int)FUN_002a7b48, 8, 0xE)) + 0x70)) + 0x94)) - 0x364;
}

// --- 0x50C5B0 ---
extern "C" void FUN_0050c5b0() {
}

// --- 0x50C72C ---
struct Object0_50c72c {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
struct Object1_50c72c {
    unsigned char pad0[0xC];
    int fieldC; // +0xC
};
extern "C" void FUN_0050c72c(Object1_50c72c* object, Object0_50c72c* arg1) {
    object->fieldC = arg1->field4;
}

// --- 0x50C738 ---
struct Object0_50c738 {
    unsigned char pad0[0x4];
    int field4; // +0x4
    unsigned short field8; // +0x8
    unsigned char padA[0x2];
    int fieldC; // +0xC
};
struct Object1_50c738 {
    unsigned char pad0[0xC];
    int fieldC; // +0xC
    unsigned char pad10[0x8];
    int field18; // +0x18
    unsigned char pad1C[0x4];
    float field20; // +0x20
};
extern "C" void FUN_0050c738(Object1_50c738* object, Object0_50c738* arg1) {
    object->fieldC = arg1->field4;
    object->field18 = arg1->fieldC;
    object->field20 = (float)((unsigned int)arg1->field8);
}

// --- 0x50C75C ---
struct Object0_50c75c {
    unsigned char pad0[0x2];
    signed char field2; // +0x2
};
struct Object1_50c75c {
    unsigned char pad0[0xC];
    float fieldC; // +0xC
};
extern "C" void FUN_0050c75c(Object1_50c75c* object, Object0_50c75c* arg1) {
    object->fieldC = (float)arg1->field2;
}

// --- 0x50C770 ---
struct Object0_50c770 {
    unsigned char pad0[0x2];
    unsigned char field2; // +0x2
};
struct Object1_50c770 {
    unsigned char pad0[0xC];
    float fieldC; // +0xC
};
extern "C" void FUN_0050c770(Object1_50c770* object, Object0_50c770* arg1) {
    object->fieldC = (float)((unsigned int)arg1->field2);
}

// --- 0x50C784 ---
struct Object0_50c784 {
    unsigned char pad0[0x2];
    signed char field2; // +0x2
    unsigned char pad3[0x1];
    unsigned short field4; // +0x4
    signed char field6; // +0x6
};
struct Object1_50c784 {
    unsigned char pad0[0xC];
    float fieldC; // +0xC
    unsigned char pad10[0x8];
    float field18; // +0x18
    unsigned char pad1C[0x4];
    float field20; // +0x20
};
extern "C" void FUN_0050c784(Object1_50c784* object, Object0_50c784* arg1) {
    object->fieldC = (float)arg1->field2;
    object->field18 = (float)arg1->field6;
    object->field20 = (float)((unsigned int)arg1->field4);
}

// --- 0x50C7B8 ---
struct Object0_50c7b8 {
    unsigned char pad0[0x2];
    unsigned char field2; // +0x2
    unsigned char pad3[0x1];
    unsigned short field4; // +0x4
    unsigned char field6; // +0x6
};
struct Object1_50c7b8 {
    unsigned char pad0[0xC];
    float fieldC; // +0xC
    unsigned char pad10[0x8];
    float field18; // +0x18
    unsigned char pad1C[0x4];
    float field20; // +0x20
};
extern "C" void FUN_0050c7b8(Object1_50c7b8* object, Object0_50c7b8* arg1) {
    object->fieldC = (float)((unsigned int)arg1->field2);
    object->field18 = (float)((unsigned int)arg1->field6);
    object->field20 = (float)((unsigned int)arg1->field4);
}

// --- 0x50C7EC ---
struct Object0_50c7ec {
    unsigned char pad0[0x2];
    signed char field2; // +0x2
};
struct Object1_50c7ec {
    unsigned char pad0[0x8];
    float field8; // +0x8
    float fieldC; // +0xC
};
extern "C" void FUN_0050c7ec(Object1_50c7ec* object, Object0_50c7ec* arg1) {
    object->fieldC = ((float)arg1->field2) * object->field8;
}

// --- 0x50C808 ---
struct Object0_50c808 {
    unsigned char pad0[0x2];
    unsigned char field2; // +0x2
};
struct Object1_50c808 {
    unsigned char pad0[0x8];
    float field8; // +0x8
    float fieldC; // +0xC
};
extern "C" void FUN_0050c808(Object1_50c808* object, Object0_50c808* arg1) {
    object->fieldC = ((float)((unsigned int)arg1->field2)) * object->field8;
}

// --- 0x50C824 ---
struct Object0_50c824 {
    unsigned short field0; // +0x0
    unsigned char pad2[0x2];
    int field4; // +0x4
    unsigned short field8; // +0x8
    unsigned char padA[0x2];
    float fieldC; // +0xC
};
struct Object1_50c824 {
    unsigned char pad0[0xC];
    int fieldC; // +0xC
    float field10; // +0x10
    unsigned char pad14[0x8];
    float field1C; // +0x1C
};
extern "C" void FUN_0050c824(Object1_50c824* object, Object0_50c824* arg1) {
    object->fieldC = arg1->field4;
    object->field1C = (arg1->fieldC - (*(float*)((int)arg1 + 0x4))) / ((float)(arg1->field8 - arg1->field0));
    object->field10 = (float)((unsigned int)arg1->field0);
}

// --- 0x50C868 ---
struct Object0_50c868 {
    unsigned char pad0[0x8];
    float field8; // +0x8
    float fieldC; // +0xC
    unsigned char pad10[0x8];
    float field18; // +0x18
    unsigned char pad1C[0x4];
    float field20; // +0x20
};
struct Object1_50c868 {
    unsigned char pad0[0x2];
    signed char field2; // +0x2
    unsigned char pad3[0x1];
    unsigned short field4; // +0x4
    signed char field6; // +0x6
};
extern "C" void FUN_0050c868(Object0_50c868* object, Object1_50c868* arg1) {
    float value_0 = object->field8;
    object->fieldC = ((float)arg1->field2) * value_0;
    object->field18 = ((float)arg1->field6) * value_0;
    object->field20 = (float)((unsigned int)arg1->field4);
}

// --- 0x50C8A8 ---
struct Object0_50c8a8 {
    unsigned char pad0[0x8];
    float field8; // +0x8
    float fieldC; // +0xC
    unsigned char pad10[0x8];
    float field18; // +0x18
    unsigned char pad1C[0x4];
    float field20; // +0x20
};
struct Object1_50c8a8 {
    unsigned char pad0[0x2];
    unsigned char field2; // +0x2
    unsigned char pad3[0x1];
    unsigned short field4; // +0x4
    unsigned char field6; // +0x6
};
extern "C" void FUN_0050c8a8(Object0_50c8a8* object, Object1_50c8a8* arg1) {
    float value_0 = object->field8;
    object->fieldC = ((float)((unsigned int)arg1->field2)) * value_0;
    object->field18 = ((float)((unsigned int)arg1->field6)) * value_0;
    object->field20 = (float)((unsigned int)arg1->field4);
}

// --- 0x50C8E8 ---
struct Object0_50c8e8 {
    unsigned char pad0[0xC];
    int fieldC; // +0xC
};
struct Object1_50c8e8 {
    int field0; // +0x0
};
extern "C" int FUN_0050c8e8(Object0_50c8e8* object, Object1_50c8e8* arg1) {
    int value_0 = object->fieldC;
    arg1->field0 = value_0;
    return value_0;
}

// --- 0x50C940 ---
struct Object0_50c940 {
    unsigned char pad0[0x2];
    short field2; // +0x2
};
struct Object1_50c940 {
    unsigned char pad0[0x8];
    float field8; // +0x8
    float fieldC; // +0xC
};
extern "C" void FUN_0050c940(Object1_50c940* object, Object0_50c940* arg1) {
    object->fieldC = ((float)arg1->field2) * object->field8;
}

// --- 0x50CAA8 ---
struct Object0_50caa8 {
    unsigned char pad0[0x8];
    float field8; // +0x8
    float fieldC; // +0xC
    unsigned char pad10[0x8];
    float field18; // +0x18
    unsigned char pad1C[0x4];
    float field20; // +0x20
};
struct Object1_50caa8 {
    unsigned char pad0[0x2];
    short field2; // +0x2
    unsigned short field4; // +0x4
    short field6; // +0x6
};
extern "C" void FUN_0050caa8(Object0_50caa8* object, Object1_50caa8* arg1) {
    float value_0 = object->field8;
    object->fieldC = ((float)arg1->field2) * value_0;
    object->field18 = ((float)arg1->field6) * value_0;
    object->field20 = (float)((unsigned int)arg1->field4);
}

// --- 0x50CD10 ---
struct Object0_50cd10 {
    unsigned char pad0[0xC];
    float fieldC; // +0xC
    float field10; // +0x10
    unsigned char pad14[0x8];
    float field1C; // +0x1C
};
struct Object1_50cd10 {
    float field0; // +0x0
};
extern "C" void FUN_0050cd10(Object0_50cd10* object, Object1_50cd10* arg1, float value0) {
    arg1->field0 = object->fieldC + (object->field1C * (value0 - object->field10));
}

// --- 0x50CF2C ---
struct Object0_50cf2c {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
struct Object1_50cf2c {
    unsigned char pad0[0xC];
    int fieldC; // +0xC
};
struct Object2_50cf2c {
    int field0; // +0x0
};
extern "C" void FUN_0050cf2c(Object1_50cf2c* object, Object0_50cf2c* arg1, Object2_50cf2c* arg2) {
    int value_0 = arg1->field4;
    object->fieldC = value_0;
    arg2->field0 = value_0;
}

// --- 0x50F470 ---
struct Object0_50f470 {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
extern "C" void FUN_0050f470(Object0_50f470* object) {
    FUN_0050f478(object->field24);
}

// --- 0x50FE1C ---
extern "C" void FUN_0050fe1c() {
}

// --- 0x511898 ---
extern "C" int FUN_00511898(int arg0) {
    return (FUN_00108bf4(arg0 + 0x240)) - 0x240;
}

// --- 0x5118AC ---
extern "C" int FUN_005118ac(int arg0) {
    return (FUN_00382f68(arg0 + 0x240)) - 0x240;
}

// --- 0x511FB0 ---
struct Object0_511fb0 {
    float field0; // +0x0
};
extern "C" float FUN_00511fb0() {
    return ((Object0_511fb0*)DAT_006fed74)->field0;
}

// --- 0x5141F8 ---
struct Object0_5141f8 {
    unsigned char pad0[0x3C];
    int field3C; // +0x3C
    unsigned char pad40[0x4];
    int field44; // +0x44
};
extern "C" int FUN_005141f8() {
    FUN_0012bcd0(0x208, (int)DAT_006fe5c0);
    int value_0 = ((Object0_5141f8*)DAT_006fe584)->field3C;
    ((Object0_5141f8*)DAT_006fe584)->field44 = value_0;
    return value_0;
}

// --- 0x514A9C ---
extern "C" void FUN_00514a9c() {
}

// --- 0x5154E4 ---
extern "C" void FUN_005154e4() {
}

// --- 0x5154E8 ---
extern "C" void FUN_005154e8() {
}

// --- 0x5154EC ---
struct Object0_5154ec {
    unsigned char pad0[0x18];
    int field18; // +0x18
};
struct Object1_5154ec {
    int field0; // +0x0
};
extern "C" void FUN_005154ec(Object1_5154ec* object) {
    ((int (*)(int))(((Object0_5154ec*)object->field0)->field18))((int)object);
}

// --- 0x5157AC ---
extern "C" void FUN_005157ac() {
}

// --- 0x5157B0 ---
extern "C" void FUN_005157b0() {
}

// --- 0x5157B4 ---
extern "C" void FUN_005157b4() {
}

// --- 0x5157B8 ---
extern "C" void FUN_005157b8() {
}

// --- 0x51582C ---
extern "C" void FUN_0051582c() {
}

// --- 0x516748 ---
extern "C" void FUN_00516748(int arg0) {
    _ZdlPv(FUN_00516758(arg0));
}

// --- 0x517038 ---
extern "C" void FUN_00517038(int arg0) {
    FUN_00517040(arg0 + 0x20);
}

// --- 0x5170FC ---
struct Object0_5170fc {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
extern "C" int FUN_005170fc(Object0_5170fc* object, int arg1) {
    return (object->field24 == arg1) ? 1 : 0;
}

// --- 0x517110 ---
struct Object0_517110 {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
extern "C" int FUN_00517110(Object0_517110* object, int arg1) {
    return (object->field24 == arg1) ? 1 : 0;
}

// --- 0x517134 ---
struct Object0_517134 {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
extern "C" int FUN_00517134(Object0_517134* object, int arg1) {
    return (object->field24 == arg1) ? 1 : 0;
}

// --- 0x51A7CC ---
struct Object0_51a7cc {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
};
struct Object1_51a7cc {
    unsigned char pad0[0x340];
    int field340; // +0x340
    unsigned char pad344[0x2C];
    int field370; // +0x370
    int field374; // +0x374
    int field378; // +0x378
};
extern "C" void FUN_0051a7cc(Object1_51a7cc* object, Object0_51a7cc* arg1) {
    object->field370 = arg1->field0;
    object->field374 = arg1->field4;
    object->field378 = arg1->field8;
    FUN_005aa3f4(object->field340, (int)object + 0x370);
    FUN_005aa490(object->field340);
}

// --- 0x51C504 ---
struct Object0_51c504 {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
struct Object1_51c504 {
    unsigned char pad0[0x2C];
    int field2C; // +0x2C
};
struct Object2_51c504 {
    int field0; // +0x0
};
extern "C" void FUN_0051c504(Object0_51c504* object) {
    int value_0 = object->field24;
    ((int (*)(int))(((Object1_51c504*)(((Object2_51c504*)value_0)->field0))->field2C))(value_0);
}

// --- 0x51F06C ---
extern "C" void FUN_0051f06c() {
}

// --- 0x5228B4 ---
extern "C" void FUN_005228b4(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x52C5FC ---
extern "C" void FUN_0052c5fc() {
}

// --- 0x52CA74 ---
extern "C" void FUN_0052ca74() {
}

// --- 0x52CAA8 ---
extern "C" int FUN_0052caa8() {
    return 0;
}

// --- 0x52CAB0 ---
extern "C" void FUN_0052cab0() {
}

// --- 0x52CAB4 ---
extern "C" void FUN_0052cab4() {
}

// --- 0x52CC7C ---
struct Object0_52cc7c {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
extern "C" int FUN_0052cc7c(Object0_52cc7c* object, int arg1) {
    return (object->field24 == arg1) ? 1 : 0;
}

// --- 0x52CFFC ---
extern "C" void FUN_0052cffc(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x539890 ---
struct Object0_539890 {
    unsigned char pad0[0x24];
    int field24; // +0x24
};
struct Object1_539890 {
    unsigned char pad0[0x18];
    int field18; // +0x18
};
struct Object2_539890 {
    int field0; // +0x0
};
extern "C" void FUN_00539890(Object0_539890* object) {
    int value_0 = object->field24;
    ((int (*)(int))(((Object1_539890*)(((Object2_539890*)value_0)->field0))->field18))(value_0);
}
