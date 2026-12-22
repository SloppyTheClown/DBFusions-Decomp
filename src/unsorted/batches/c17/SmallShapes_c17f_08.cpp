// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_006dd2f4[];
extern "C" unsigned char DAT_006ddcc8[];
extern "C" unsigned char DAT_006fdc24[];
extern "C" int FUN_003f9360(int, int);
extern "C" int FUN_004c2eb0(int, float);
extern "C" int FUN_004e47bc(int, float, float, float);
extern "C" int FUN_004e5290(int, int, int, int, float, float, float);
extern "C" int FUN_004e5550(int, int);
extern "C" int FUN_00538538(int);
extern "C" int _ZN10Base5169C0D1Ev(int);
extern "C" int _ZN13Derived4CA6A4D2Ev(int);
extern "C" int _ZN9Sub4DE350D2Ev(int);
extern "C" int _ZdlPv(int);

// --- 0x4C26BC ---
extern "C" void FUN_004c26bc() {
}

// --- 0x4C2E44 ---
extern "C" void FUN_004c2e44(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4C2E88 ---
extern "C" void FUN_004c2e88() {
}

// --- 0x4C2E8C ---
extern "C" void FUN_004c2e8c() {
}

// --- 0x4C3134 ---
extern "C" int FUN_004c3134() {
    return 0;
}

// --- 0x4C31E4 ---
struct Object0_4c31e4 {
    unsigned char pad0[0x38];
    unsigned char field38; // +0x38
    unsigned char field39; // +0x39
};
extern "C" int FUN_004c31e4(Object0_4c31e4* object) {
    FUN_004c2eb0((int)object, 0.0f);
    object->field38 = 0;
    object->field39 = 0;
    return 0;
}

// --- 0x4C32BC ---
extern "C" void FUN_004c32bc() {
}

// --- 0x4C32C0 ---
extern "C" void FUN_004c32c0() {
}

// --- 0x4C32C4 ---
extern "C" void FUN_004c32c4() {
}

// --- 0x4C3348 ---
extern "C" void FUN_004c3348(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4C3358 ---
extern "C" void FUN_004c3358() {
}

// --- 0x4C335C ---
extern "C" void FUN_004c335c() {
}

// --- 0x4C3360 ---
extern "C" void FUN_004c3360() {
}

// --- 0x4C3364 ---
extern "C" void FUN_004c3364() {
}

// --- 0x4C33C4 ---
extern "C" void FUN_004c33c4() {
}

// --- 0x4C4D20 ---
struct Object0_4c4d20 {
    int field0; // +0x0
};
extern "C" void FUN_004c4d20(Object0_4c4d20* object) {
    object->field0 = (int)DAT_006dd2f4;
}

// --- 0x4CA654 ---
extern "C" int FUN_004ca654() {
    return 0;
}

// --- 0x4CA694 ---
extern "C" void FUN_004ca694() {
}

// --- 0x4CA6CC ---
extern "C" void FUN_004ca6cc(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x4CAAE0 ---
extern "C" void FUN_004caae0(int arg0) {
    _ZdlPv(FUN_00538538(arg0));
}

// --- 0x4CB2AC ---
struct Object0_4cb2ac {
    int field0; // +0x0
};
extern "C" void FUN_004cb2ac() {
    FUN_003f9360((((Object0_4cb2ac*)DAT_006fdc24)->field0) + 0x1064, 0);
}

// --- 0x4CF2DC ---
struct Object0_4cf2dc {
    int field0; // +0x0
};
extern "C" void FUN_004cf2dc() {
    FUN_003f9360((((Object0_4cf2dc*)DAT_006fdc24)->field0) + 0x1064, 1);
}

// --- 0x4D0D9C ---
struct Object0_4d0d9c {
    unsigned char pad0[0x28];
    int field28; // +0x28
};
extern "C" void FUN_004d0d9c(Object0_4d0d9c* object) {
    object->field28 = 0;
}

// --- 0x4D3128 ---
struct Object0_4d3128 {
    int field0; // +0x0
};
extern "C" void FUN_004d3128() {
    FUN_003f9360((((Object0_4d3128*)DAT_006fdc24)->field0) + 0x1064, 0);
}

// --- 0x4DA55C ---
extern "C" void FUN_004da55c(int arg0) {
    _ZdlPv(_ZN13Derived4CA6A4D2Ev(arg0));
}

// --- 0x4DAC04 ---
struct Object0_4dac04 {
    unsigned char pad0[0x20];
    int field20; // +0x20
};
extern "C" void FUN_004dac04(Object0_4dac04* object) {
    object->field20 = 0;
}

// --- 0x4DAEAC ---
extern "C" void FUN_004daeac(int arg0) {
    _ZdlPv(_ZN9Sub4DE350D2Ev(arg0));
}

// --- 0x4DBD9C ---
struct Object0_4dbd9c {
    unsigned char pad0[0x20];
    int field20; // +0x20
};
extern "C" void FUN_004dbd9c(Object0_4dbd9c* object) {
    object->field20 = 0;
}

// --- 0x4DD26C ---
struct Object0_4dd26c {
    unsigned char pad0[0x20];
    int field20; // +0x20
};
extern "C" void FUN_004dd26c(Object0_4dd26c* object) {
    object->field20 = 0;
}

// --- 0x4DD65C ---
extern "C" void FUN_004dd65c(int arg0) {
    _ZdlPv(_ZN9Sub4DE350D2Ev(arg0));
}

// --- 0x4DDBAC ---
struct Object0_4ddbac {
    unsigned char pad0[0x20];
    int field20; // +0x20
};
extern "C" void FUN_004ddbac(Object0_4ddbac* object) {
    object->field20 = 0;
}

// --- 0x4DDD24 ---
extern "C" void FUN_004ddd24(int arg0) {
    _ZdlPv(_ZN9Sub4DE350D2Ev(arg0));
}

// --- 0x4DE8A0 ---
struct Object0_4de8a0 {
    unsigned char pad0[0x20];
    int field20; // +0x20
};
extern "C" void FUN_004de8a0(Object0_4de8a0* object) {
    object->field20 = 0;
}

// --- 0x4DEA1C ---
extern "C" void FUN_004dea1c(int arg0) {
    _ZdlPv(_ZN9Sub4DE350D2Ev(arg0));
}

// --- 0x4DEB98 ---
struct Object0_4deb98 {
    unsigned char pad0[0x20];
    int field20; // +0x20
};
extern "C" void FUN_004deb98(Object0_4deb98* object) {
    object->field20 = 0;
}

// --- 0x4DF060 ---
extern "C" void FUN_004df060(int arg0) {
    _ZdlPv(_ZN9Sub4DE350D2Ev(arg0));
}

// --- 0x4E1EBC ---
struct Object0_4e1ebc {
    unsigned char pad0[0x20];
    int field20; // +0x20
};
extern "C" void FUN_004e1ebc(Object0_4e1ebc* object) {
    object->field20 = 0;
}

// --- 0x4E2154 ---
extern "C" void FUN_004e2154(int arg0) {
    _ZdlPv(_ZN9Sub4DE350D2Ev(arg0));
}

// --- 0x4E2748 ---
struct Object0_4e2748 {
    unsigned char pad0[0x20];
    int field20; // +0x20
};
extern "C" void FUN_004e2748(Object0_4e2748* object) {
    object->field20 = 0;
}

// --- 0x4E2948 ---
extern "C" void FUN_004e2948(int arg0) {
    _ZdlPv(_ZN9Sub4DE350D2Ev(arg0));
}

// --- 0x4E2DBC ---
extern "C" void FUN_004e2dbc(int arg0, float value0) {
    FUN_004e47bc(arg0 + 0x164, (value0 * (0.800000012f)) * (0.100000001f), 0.100000001f, 0.800000012f);
}

// --- 0x4E2DDC ---
extern "C" int FUN_004e2ddc() {
    return 0;
}

// --- 0x4E2E04 ---
struct Object0_4e2e04 {
    unsigned char pad0[0x291];
    unsigned char field291; // +0x291
};
extern "C" void FUN_004e2e04(Object0_4e2e04* object, int arg1, int arg2) {
    int value_0 = object->field291;
    if (value_0 != 0) {
        FUN_004e5290((int)object, arg2, 0, value_0, 0.800000012f, 0.0f, 0.0f);
        return;
    }
}

// --- 0x4E2F14 ---
extern "C" int FUN_004e2f14() {
    return 0;
}

// --- 0x4E2F2C ---
extern "C" void FUN_004e2f2c() {
}

// --- 0x4E3188 ---
extern "C" int FUN_004e3188() {
    return 0;
}

// --- 0x4E3240 ---
extern "C" int FUN_004e3240() {
    return 0;
}

// --- 0x4E3248 ---
extern "C" void FUN_004e3248() {
}

// --- 0x4E324C ---
extern "C" void FUN_004e324c() {
}

// --- 0x4E3250 ---
extern "C" void FUN_004e3250() {
}

// --- 0x4E3254 ---
extern "C" void FUN_004e3254() {
}

// --- 0x4E3298 ---
struct Object0_4e3298 {
    int field0; // +0x0
};
extern "C" void FUN_004e3298(Object0_4e3298* object) {
    object->field0 = (int)DAT_006ddcc8;
    _ZdlPv(FUN_004e5550((int)object, (int)DAT_006ddcc8));
}

// --- 0x4E32B8 ---
extern "C" void FUN_004e32b8() {
}

// --- 0x4E32BC ---
extern "C" void FUN_004e32bc() {
}

// --- 0x4E32C0 ---
extern "C" int FUN_004e32c0() {
    return 0;
}

// --- 0x4E32C8 ---
extern "C" void FUN_004e32c8() {
}

// --- 0x4E32CC ---
extern "C" void FUN_004e32cc() {
}

// --- 0x4E32D0 ---
extern "C" void FUN_004e32d0() {
}

// --- 0x4E32D4 ---
extern "C" void FUN_004e32d4() {
}

// --- 0x4E35DC ---
extern "C" void FUN_004e35dc(int arg0, float value0) {
    FUN_004e47bc(arg0 + 0x164, (value0 * (0.800000012f)) * (0.100000001f), 0.100000001f, 0.800000012f);
}
