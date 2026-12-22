// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" unsigned char DAT_006dfb20[];
extern "C" int FUN_00118ba8(int);
extern "C" int FUN_00153fbc(int, int, int, int);
extern "C" int FUN_002ad538(int, int);
extern "C" int FUN_005117b8(int, int, int);
extern "C" int FUN_00545b18(int, int);
extern "C" int FUN_00545bf4(int);
extern "C" int FUN_0054ea30(int);
extern "C" int _ZN10Base5169C0D1Ev(int);
extern "C" int _ZdlPv(int);
extern "C" int _ZnwjP4Heap(int, int);

// --- 0x54CC08 ---
struct Object0_54cc08 {
    unsigned char pad0[0x224];
    unsigned char field224; // +0x224
};
extern "C" int FUN_0054cc08(Object0_54cc08* object) {
    return object->field224 & 1;
}

// --- 0x54D008 ---
extern "C" int FUN_0054d008() {
    return 1;
}

// --- 0x54DF80 ---
extern "C" void FUN_0054df80() {
}

// --- 0x54FAC8 ---
struct Object0_54fac8 {
    int field0; // +0x0
};
struct Object1_54fac8 {
    unsigned char pad0[0x34];
    int field34; // +0x34
};
struct Object2_54fac8 {
    int field0; // +0x0
};
extern "C" void FUN_0054fac8(Object2_54fac8* object, Object0_54fac8* arg1) {
    ((int (*)(int, int))(((Object1_54fac8*)object->field0)->field34))((int)object, arg1->field0);
}

// --- 0x54FFBC ---
struct Object0_54ffbc {
    unsigned char pad0[0x218];
    unsigned char field218; // +0x218
};
extern "C" int FUN_0054ffbc(Object0_54ffbc* object) {
    return object->field218 & 1;
}

// --- 0x54FFC8 ---
struct Object0_54ffc8 {
    unsigned char pad0[0x14];
    int field14; // +0x14
    unsigned char pad18[0x200];
    int field218; // +0x218
};
struct Object1_54ffc8 {
    int field0; // +0x0
    unsigned char pad4[0x214];
    int field218; // +0x218
};
extern "C" void FUN_0054ffc8(Object0_54ffc8* object) {
    int value_0 = object->field14;
    int value_1 = _ZnwjP4Heap(0x21C, value_0);
    int value_2 = FUN_00545b18(value_1, (int)object);
    ((Object1_54ffc8*)value_2)->field0 = (int)DAT_006dfb20;
    ((Object1_54ffc8*)value_2)->field218 = object->field218;
}

// --- 0x550304 ---
extern "C" void FUN_00550304(int arg0) {
    _ZdlPv(FUN_00545bf4(arg0));
}

// --- 0x551094 ---
struct Object0_551094 {
    unsigned char pad0[0x1A8];
    int field1A8; // +0x1A8
};
struct Object1_551094 {
    unsigned char pad0[0x4C8];
    int field4C8; // +0x4C8
};
extern "C" void FUN_00551094(Object0_551094* object, Object1_551094* arg1) {
    object->field1A8 = (int)arg1;
    arg1->field4C8 = (int)object;
}

// --- 0x5519C0 ---
struct Object0_5519c0 {
    int field0; // +0x0
};
struct Object1_5519c0 {
    unsigned char pad0[0x34];
    int field34; // +0x34
};
struct Object2_5519c0 {
    int field0; // +0x0
};
extern "C" void FUN_005519c0(Object2_5519c0* object, Object0_5519c0* arg1) {
    ((int (*)(int, int))(((Object1_5519c0*)object->field0)->field34))((int)object, arg1->field0);
}

// --- 0x551B38 ---
struct Object0_551b38 {
    unsigned char pad0[0x218];
    int field218; // +0x218
};
extern "C" void FUN_00551b38(Object0_551b38* object) {
    int value_0 = object->field218;
    if (value_0 != 0) {
        FUN_00118ba8(value_0);
        return;
    }
}

// --- 0x551C54 ---
struct Object0_551c54 {
    unsigned char pad0[0x1A8];
    int field1A8; // +0x1A8
};
struct Object1_551c54 {
    unsigned char pad0[0x4C4];
    int field4C4; // +0x4C4
};
extern "C" void FUN_00551c54(Object0_551c54* object, Object1_551c54* arg1) {
    object->field1A8 = (int)arg1;
    arg1->field4C4 = (int)object;
}

// --- 0x553AD4 ---
extern "C" void FUN_00553ad4(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x553B20 ---
extern "C" void FUN_00553b20(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x553B70 ---
extern "C" void FUN_00553b70(int arg0) {
    _ZdlPv(_ZN10Base5169C0D1Ev(arg0));
}

// --- 0x5545EC ---
struct Object0_5545ec {
    int field0; // +0x0
};
struct Object1_5545ec {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
struct Object2_5545ec {
    int field0; // +0x0
};
struct Object3_5545ec {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
extern "C" int FUN_005545ec(Object1_5545ec* object, Object3_5545ec* arg1) {
    int value_0 = ((Object0_5545ec*)object->field4)->field0;
    int value_1 = ((Object2_5545ec*)arg1->field4)->field0;
    return ((unsigned int)value_0 < (unsigned int)value_1) ? (-1) : (((unsigned int)value_0 > (unsigned int)value_1) ? 1 : ((value_0 == value_1) ? 0 : value_0));
}

// --- 0x554610 ---
extern "C" int FUN_00554610() {
    return 1;
}

// --- 0x557D2C ---
extern "C" void FUN_00557d2c() {
}

// --- 0x559F0C ---
extern "C" void FUN_00559f0c() {
}

// --- 0x559F10 ---
extern "C" void FUN_00559f10() {
}

// --- 0x559FB4 ---
struct Object0_559fb4 {
    int field0; // +0x0
};
struct Object1_559fb4 {
    unsigned char pad0[0xEC];
    int fieldEC; // +0xEC
};
struct Object2_559fb4 {
    int field0; // +0x0
};
extern "C" void FUN_00559fb4(Object2_559fb4* object, Object1_559fb4* arg1) {
    object->field0 = 1 & (~(((unsigned int)(((Object0_559fb4*)arg1->fieldEC)->field0)) >> 2));
}

// --- 0x55A5E8 ---
extern "C" float FUN_0055a5e8(float value0, float value1, float value2) {
    return value0 + ((value1 - value0) * (value2 * value2));
}

// --- 0x55A5F8 ---
extern "C" float FUN_0055a5f8(float value0, float value1, float value2) {
    return value0 + ((value1 - value0) * ((value2 * value2) * value2));
}

// --- 0x55A66C ---
extern "C" float FUN_0055a66c(float value0, float value1, float value2) {
    return value0 + ((value1 - value0) * ((1.0f) - (((1.0f) - value2) * ((1.0f) - value2))));
}

// --- 0x55A688 ---
extern "C" float FUN_0055a688(float value0, float value1, float value2) {
    return value0 + ((value1 - value0) * ((1.0f) - ((((1.0f) - value2) * ((1.0f) - value2)) * ((1.0f) - value2))));
}

// --- 0x55BCBC ---
extern "C" void FUN_0055bcbc() {
}

// --- 0x55C75C ---
extern "C" float FUN_0055c75c(float value0, float value1, float value2) {
    return value0 + ((value1 - value0) * ((1.0f) - (((1.0f) - value2) * ((1.0f) - value2))));
}

// --- 0x55E254 ---
struct Object0_55e254 {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
struct Object1_55e254 {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
extern "C" int FUN_0055e254(Object0_55e254* object, Object1_55e254* arg1) {
    return ((unsigned int)object->field4 > (unsigned int)arg1->field4) ? 1 : (((unsigned int)object->field4 < (unsigned int)arg1->field4) ? (-1) : ((object->field4 == arg1->field4) ? 0 : object->field4));
}

// --- 0x55E724 ---
extern "C" void FUN_0055e724() {
}

// --- 0x55ED34 ---
extern "C" void FUN_0055ed34() {
}

// --- 0x56A0D8 ---
extern "C" void FUN_0056a0d8() {
}

// --- 0x56A0DC ---
struct Object0_56a0dc {
    unsigned char pad0[0xC];
    int fieldC; // +0xC
};
struct Object1_56a0dc {
    int field0; // +0x0
};
extern "C" void FUN_0056a0dc(Object1_56a0dc* object, Object0_56a0dc* arg1) {
    object->field0 = arg1->fieldC;
}

// --- 0x56A0E8 ---
struct Object0_56a0e8 {
    unsigned char pad0[0x10];
    int field10; // +0x10
};
struct Object1_56a0e8 {
    int field0; // +0x0
};
extern "C" void FUN_0056a0e8(Object1_56a0e8* object, Object0_56a0e8* arg1) {
    object->field0 = arg1->field10;
}

// --- 0x56A0F4 ---
struct Object0_56a0f4 {
    unsigned char pad0[0x14];
    int field14; // +0x14
};
struct Object1_56a0f4 {
    int field0; // +0x0
};
extern "C" void FUN_0056a0f4(Object1_56a0f4* object, Object0_56a0f4* arg1) {
    object->field0 = arg1->field14;
}

// --- 0x56A100 ---
struct Object0_56a100 {
    int field0; // +0x0
};
struct Object1_56a100 {
    unsigned char pad0[0xEC];
    int fieldEC; // +0xEC
};
struct Object2_56a100 {
    int field0; // +0x0
};
extern "C" void FUN_0056a100(Object2_56a100* object, Object1_56a100* arg1) {
    object->field0 = 1 & (~(((unsigned int)(((Object0_56a100*)arg1->fieldEC)->field0)) >> 2));
}

// --- 0x56A59C ---
struct Object0_56a59c {
    unsigned char pad0[0x160];
    int field160; // +0x160
};
struct Object1_56a59c {
    int field0; // +0x0
};
extern "C" void FUN_0056a59c(Object1_56a59c* object, Object0_56a59c* arg1) {
    object->field0 = arg1->field160;
}

// --- 0x56A668 ---
struct Object0_56a668 {
    int field0; // +0x0
};
struct Object1_56a668 {
    unsigned char pad0[0x160];
    int field160; // +0x160
    unsigned char pad164[0x4];
    unsigned char field168; // +0x168
};
extern "C" int FUN_0056a668(Object0_56a668* object, Object1_56a668* arg1) {
    int value_0 = object->field0;
    arg1->field160 = value_0;
    arg1->field168 = 1;
    return value_0;
}

// --- 0x56A6DC ---
struct Object0_56a6dc {
    int field0; // +0x0
};
extern "C" void FUN_0056a6dc(Object0_56a6dc* object, int arg1, int arg2, int arg3) {
    object->field0 = FUN_005117b8(arg1, arg3, arg1);
}

// --- 0x56A758 ---
struct Object0_56a758 {
    unsigned char pad0[0x18];
    int field18; // +0x18
};
struct Object1_56a758 {
    int field0; // +0x0
};
extern "C" void FUN_0056a758(Object1_56a758* object, Object0_56a758* arg1) {
    object->field0 = arg1->field18;
}

// --- 0x56A764 ---
struct Object0_56a764 {
    unsigned char pad0[0x1C];
    int field1C; // +0x1C
};
struct Object1_56a764 {
    int field0; // +0x0
};
extern "C" void FUN_0056a764(Object1_56a764* object, Object0_56a764* arg1) {
    object->field0 = arg1->field1C;
}

// --- 0x56A770 ---
struct Object0_56a770 {
    unsigned char pad0[0x20];
    int field20; // +0x20
};
struct Object1_56a770 {
    int field0; // +0x0
};
extern "C" void FUN_0056a770(Object1_56a770* object, Object0_56a770* arg1) {
    object->field0 = arg1->field20;
}

// --- 0x56A77C ---
struct Object0_56a77c {
    int field0; // +0x0
};
struct Object1_56a77c {
    int field0; // +0x0
};
extern "C" void FUN_0056a77c(Object1_56a77c* object, Object0_56a77c* arg1) {
    object->field0 = arg1->field0;
}

// --- 0x56A788 ---
struct Object0_56a788 {
    unsigned char pad0[0x4];
    int field4; // +0x4
};
struct Object1_56a788 {
    int field0; // +0x0
};
extern "C" void FUN_0056a788(Object1_56a788* object, Object0_56a788* arg1) {
    object->field0 = arg1->field4;
}

// --- 0x56A794 ---
struct Object0_56a794 {
    unsigned char pad0[0x8];
    int field8; // +0x8
};
struct Object1_56a794 {
    int field0; // +0x0
};
extern "C" void FUN_0056a794(Object1_56a794* object, Object0_56a794* arg1) {
    object->field0 = arg1->field8;
}

// --- 0x56A908 ---
struct Object0_56a908 {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
    int fieldC; // +0xC
    int field10; // +0x10
};
struct Object1_56a908 {
    unsigned char pad0[0xA];
    unsigned short fieldA; // +0xA
    unsigned short fieldC; // +0xC
};
extern "C" int FUN_0056a908(Object0_56a908* object, int arg1, int arg2) {
    int value_0 = FUN_00153fbc(arg1, 0, arg2, arg1);
    object->field0 = value_0;
    object->field8 = ((Object1_56a908*)value_0)->fieldA;
    int value_1 = ((Object1_56a908*)value_0)->fieldC;
    object->field4 = value_0 + 0x10;
    object->fieldC = value_1;
    object->field10 = arg2;
    return value_1;
}

// --- 0x56B354 ---
struct Object0_56b354 {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
};
struct Object1_56b354 {
    int field0; // +0x0
    int field4; // +0x4
    int field8; // +0x8
};
extern "C" void FUN_0056b354(Object1_56b354* object, Object0_56b354* arg1) {
    object->field0 = arg1->field0;
    object->field4 = arg1->field4;
    object->field8 = arg1->field8;
}

// --- 0x56C0B4 ---
extern "C" void FUN_0056c0b4() {
}

// --- 0x56C1D8 ---
extern "C" void FUN_0056c1d8() {
}

// --- 0x577E24 ---
struct Object0_577e24 {
    int field0; // +0x0
};
struct Object1_577e24 {
    int field0; // +0x0
};
extern "C" void FUN_00577e24(Object1_577e24* object) {
    ((int (*)(int))(((Object0_577e24*)object->field0)->field0))((int)object);
}

// --- 0x577E30 ---
struct Object0_577e30 {
    unsigned char pad0[0x8];
    int field8; // +0x8
};
struct Object1_577e30 {
    int field0; // +0x0
};
extern "C" void FUN_00577e30(Object1_577e30* object) {
    ((int (*)(int))(((Object0_577e30*)object->field0)->field8))((int)object);
}

// --- 0x57D5BC ---
struct Object0_57d5bc {
    int field0; // +0x0
};
extern "C" void FUN_0057d5bc(Object0_57d5bc* object) {
    object->field0 = 0;
}

// --- 0x57F2C0 ---
struct Object0_57f2c0 {
    unsigned char pad0[0x60];
    int field60; // +0x60
    unsigned char pad64[0x1];
    unsigned char field65; // +0x65
};
extern "C" int FUN_0057f2c0(Object0_57f2c0* object) {
    int value_0 = object->field65;
    if (value_0 == 0) {
        FUN_002ad538((int)object, value_0);
    }
    return object->field60;
}

// --- 0x586838 ---
extern "C" int FUN_00586838() {
    return 0x100;
}

// --- 0x5868C4 ---
extern "C" int FUN_005868c4() {
    return 0;
}

// --- 0x586E64 ---
extern "C" int FUN_00586e64() {
    return 1;
}

// --- 0x5874BC ---
extern "C" int FUN_005874bc() {
    return 3;
}

// --- 0x587508 ---
extern "C" int FUN_00587508() {
    return 5;
}

// --- 0x58B134 ---
extern "C" int FUN_0058b134() {
    return 2;
}

// --- 0x592C60 ---
extern "C" int FUN_00592c60() {
    return 4;
}

// --- 0x592C74 ---
extern "C" int FUN_00592c74() {
    return 3;
}
