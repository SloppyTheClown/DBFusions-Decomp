// Small game functions, batch c17f, 2026-12-19, armcc 5.04.
// Written from the shape of their code and kept because the bytes match. Names and types are placeholders.

extern "C" int FUN_00118ba8(int);
extern "C" int FUN_0053c820(int);
extern "C" int FUN_005436d0(int, int);
extern "C" int FUN_00545bf4(int);
extern "C" int FUN_0054ea30(int);
extern "C" int _ZdlPv(int);

// --- 0x539C2C ---
extern "C" int FUN_00539c2c() {
    return 0;
}

// --- 0x539C34 ---
extern "C" void FUN_00539c34() {
}

// --- 0x53A558 ---
struct Object0_53a558 {
    unsigned char pad0[0x64];
    int field64; // +0x64
};
extern "C" void FUN_0053a558(Object0_53a558* object, int arg1) {
    object->field64 = arg1;
}

// --- 0x53A7D8 ---
extern "C" int FUN_0053a7d8() {
    return 0;
}

// --- 0x53ACFC ---
struct Object0_53acfc {
    unsigned char pad0[0xAD];
    unsigned char fieldAD; // +0xAD
};
extern "C" void FUN_0053acfc(Object0_53acfc* object, int arg1) {
    object->fieldAD = arg1;
}

// --- 0x53ADB0 ---
struct Object0_53adb0 {
    unsigned char pad0[0x8];
    int field8; // +0x8
};
struct Object1_53adb0 {
    int field0; // +0x0
};
extern "C" void FUN_0053adb0(Object1_53adb0* object, Object0_53adb0* arg1) {
    object->field0 = arg1->field8;
}

// --- 0x53ADBC ---
struct Object0_53adbc {
    unsigned char pad0[0xC];
    int fieldC; // +0xC
};
struct Object1_53adbc {
    int field0; // +0x0
};
extern "C" void FUN_0053adbc(Object1_53adbc* object, Object0_53adbc* arg1) {
    object->field0 = arg1->fieldC;
}

// --- 0x53ADC8 ---
struct Object0_53adc8 {
    float field0; // +0x0
};
struct Object1_53adc8 {
    float field0; // +0x0
};
extern "C" void FUN_0053adc8(Object1_53adc8* object, Object0_53adc8* arg1) {
    object->field0 = arg1->field0 * (0.00999999978f);
}

// --- 0x53ADE0 ---
struct Object0_53ade0 {
    unsigned char pad0[0x4];
    float field4; // +0x4
};
struct Object1_53ade0 {
    float field0; // +0x0
};
extern "C" void FUN_0053ade0(Object1_53ade0* object, Object0_53ade0* arg1) {
    object->field0 = arg1->field4 * (-0.00999999978f);
}

// --- 0x53ADF8 ---
struct Object0_53adf8 {
    unsigned char pad0[0xAC];
    unsigned char fieldAC; // +0xAC
};
extern "C" void FUN_0053adf8(Object0_53adf8* object, int arg1) {
    object->fieldAC = arg1;
}

// --- 0x53AE00 ---
struct Object0_53ae00 {
    int field0; // +0x0
};
struct Object1_53ae00 {
    unsigned char pad0[0x8];
    int field8; // +0x8
    unsigned char padC[0xC];
    unsigned char field18; // +0x18
};
extern "C" void FUN_0053ae00(Object0_53ae00* object, Object1_53ae00* arg1) {
    arg1->field8 = object->field0;
    arg1->field18 = arg1->field18 | 8;
}

// --- 0x53AE18 ---
struct Object0_53ae18 {
    int field0; // +0x0
};
struct Object1_53ae18 {
    unsigned char pad0[0xC];
    int fieldC; // +0xC
    unsigned char pad10[0x8];
    unsigned char field18; // +0x18
};
extern "C" void FUN_0053ae18(Object0_53ae18* object, Object1_53ae18* arg1) {
    arg1->fieldC = object->field0;
    arg1->field18 = arg1->field18 | 0x10;
}

// --- 0x53AE30 ---
struct Object0_53ae30 {
    float field0; // +0x0
};
struct Object1_53ae30 {
    float field0; // +0x0
    unsigned char pad4[0x14];
    unsigned char field18; // +0x18
};
extern "C" void FUN_0053ae30(Object0_53ae30* object, Object1_53ae30* arg1) {
    arg1->field0 = object->field0 * (100.0f);
    arg1->field18 = arg1->field18 | 4;
}

// --- 0x53AE54 ---
struct Object0_53ae54 {
    float field0; // +0x0
};
struct Object1_53ae54 {
    unsigned char pad0[0x4];
    float field4; // +0x4
    unsigned char pad8[0x10];
    unsigned char field18; // +0x18
};
extern "C" void FUN_0053ae54(Object0_53ae54* object, Object1_53ae54* arg1) {
    arg1->field4 = object->field0 * (-100.0f);
    arg1->field18 = arg1->field18 | 4;
}

// --- 0x53AE78 ---
struct Object0_53ae78 {
    unsigned char pad0[0x170];
    unsigned char field170; // +0x170
};
extern "C" void FUN_0053ae78(Object0_53ae78* object, int arg1) {
    object->field170 = (object->field170 & (-9)) | (arg1 << 3);
}

// --- 0x53AE8C ---
struct Object0_53ae8c {
    unsigned char pad0[0x170];
    unsigned char field170; // +0x170
};
extern "C" void FUN_0053ae8c(Object0_53ae8c* object, int arg1) {
    object->field170 = (object->field170 & (-17)) | (arg1 << 4);
}

// --- 0x53AEA0 ---
struct Object0_53aea0 {
    unsigned char pad0[0x14];
    float field14; // +0x14
};
struct Object1_53aea0 {
    float field0; // +0x0
};
extern "C" void FUN_0053aea0(Object1_53aea0* object, Object0_53aea0* arg1) {
    object->field0 = -arg1->field14;
}

// --- 0x53AEB0 ---
struct Object0_53aeb0 {
    float field0; // +0x0
};
struct Object1_53aeb0 {
    unsigned char pad0[0x14];
    float field14; // +0x14
    unsigned char field18; // +0x18
};
extern "C" void FUN_0053aeb0(Object0_53aeb0* object, Object1_53aeb0* arg1) {
    arg1->field14 = -object->field0;
    arg1->field18 = arg1->field18 | 0x20;
}

// --- 0x53AECC ---
struct Words2i_53aecc { int word[2]; };
extern "C" int FUN_0053aecc(int arg0, int arg1) {
    *(Words2i_53aecc*)(arg0 + 0x8C) = *(Words2i_53aecc*)(arg1 + 0x0);
    return arg0 + 0x8C;
}

// --- 0x53AEDC ---
struct Object0_53aedc {
    unsigned char pad0[0x10];
    int field10; // +0x10
};
struct Object1_53aedc {
    int field0; // +0x0
};
extern "C" void FUN_0053aedc(Object1_53aedc* object, Object0_53aedc* arg1) {
    object->field0 = arg1->field10;
}

// --- 0x53B5CC ---
struct Object0_53b5cc {
    int field0; // +0x0
};
struct Object1_53b5cc {
    unsigned char pad0[0x10];
    int field10; // +0x10
    unsigned char pad14[0x4];
    unsigned char field18; // +0x18
};
extern "C" void FUN_0053b5cc(Object0_53b5cc* object, Object1_53b5cc* arg1) {
    arg1->field10 = object->field0;
    arg1->field18 = arg1->field18 | 0x40;
}

// --- 0x53B5E4 ---
struct Object0_53b5e4 {
    unsigned char pad0[0x18];
    unsigned char field18; // +0x18
};
struct Object1_53b5e4 {
    int field0; // +0x0
};
extern "C" void FUN_0053b5e4(Object1_53b5e4* object, Object0_53b5e4* arg1) {
    object->field0 = arg1->field18 & 1;
}

// --- 0x53B5F4 ---
struct Object0_53b5f4 {
    unsigned char pad0[0x18];
    unsigned char field18; // +0x18
};
struct Object1_53b5f4 {
    int field0; // +0x0
};
extern "C" void FUN_0053b5f4(Object1_53b5f4* object, Object0_53b5f4* arg1) {
    int value_0 = arg1->field18;
    arg1->field18 = ((object->field0 != 0) ? (value_0 | 1) : (((object->field0 != 0) ? (value_0 | 1) : value_0) & (-2))) | 2;
}

// --- 0x53B614 ---
struct Words2i_53b614 { int word[2]; };
extern "C" int FUN_0053b614(int arg0, int arg1) {
    *(Words2i_53b614*)(arg0 + 0x9C) = *(Words2i_53b614*)(arg1 + 0x0);
    return arg0 + 0x9C;
}

// --- 0x53B624 ---
struct Words2i_53b624 { int word[2]; };
extern "C" int FUN_0053b624(int arg0, int arg1) {
    *(Words2i_53b624*)(arg0 + 0xA4) = *(Words2i_53b624*)(arg1 + 0x0);
    return arg0 + 0xA4;
}

// --- 0x53B7B0 ---
struct Object0_53b7b0 {
    unsigned char pad0[0x171];
    unsigned char field171; // +0x171
};
extern "C" void FUN_0053b7b0(Object0_53b7b0* object, int arg1) {
    object->field171 = arg1 | (object->field171 & (-2));
}

// --- 0x53B7C4 ---
struct Object0_53b7c4 {
    unsigned char pad0[0x170];
    unsigned char field170; // +0x170
};
extern "C" void FUN_0053b7c4(Object0_53b7c4* object, int arg1) {
    object->field170 = (object->field170 & (-33)) | (arg1 << 5);
}

// --- 0x53B7D8 ---
struct Object0_53b7d8 {
    unsigned char pad0[0x170];
    unsigned char field170; // +0x170
};
extern "C" void FUN_0053b7d8(Object0_53b7d8* object, int arg1) {
    object->field170 = (object->field170 & (-65)) | (arg1 << 6);
}

// --- 0x53BB80 ---
struct Object0_53bb80 {
    unsigned char pad0[0x171];
    unsigned char field171; // +0x171
};
extern "C" void FUN_0053bb80(Object0_53bb80* object, int arg1) {
    object->field171 = (object->field171 & (-9)) | (arg1 << 3);
}

// --- 0x53BB94 ---
struct Object0_53bb94 {
    unsigned char pad0[0x170];
    unsigned char field170; // +0x170
};
extern "C" void FUN_0053bb94(Object0_53bb94* object, int arg1) {
    object->field170 = (object->field170 & (-129)) | (arg1 << 7);
}

// --- 0x53BBA8 ---
extern "C" int FUN_0053bba8() {
    return 0;
}

// --- 0x53BC50 ---
struct Object0_53bc50 {
    unsigned char pad0[0x170];
    unsigned char field170; // +0x170
};
extern "C" void FUN_0053bc50(Object0_53bc50* object, int arg1) {
    object->field170 = arg1 | (object->field170 & (-2));
}

// --- 0x53BC64 ---
extern "C" int FUN_0053bc64() {
    return 0;
}

// --- 0x53BC6C ---
struct Object0_53bc6c {
    unsigned char pad0[0x170];
    unsigned char field170; // +0x170
};
extern "C" void FUN_0053bc6c(Object0_53bc6c* object, int arg1) {
    object->field170 = (object->field170 & (-3)) | (arg1 << 1);
}

// --- 0x53BC80 ---
struct Words2i_53bc80 { int word[2]; };
extern "C" int FUN_0053bc80(int arg0, int arg1) {
    *(Words2i_53bc80*)(arg0 + 0x70) = *(Words2i_53bc80*)(arg1 + 0x0);
    return arg0 + 0x70;
}

// --- 0x53BC90 ---
struct Object0_53bc90 {
    unsigned char pad0[0x170];
    unsigned char field170; // +0x170
};
extern "C" void FUN_0053bc90(Object0_53bc90* object, int arg1) {
    object->field170 = (object->field170 & (-5)) | (arg1 << 2);
}

// --- 0x53BFB4 ---
struct Words2i_53bfb4 { int word[2]; };
extern "C" int FUN_0053bfb4(int arg0, int arg1) {
    *(Words2i_53bfb4*)(arg0 + 0x78) = *(Words2i_53bfb4*)(arg1 + 0x0);
    return arg0 + 0x78;
}

// --- 0x53BFC4 ---
struct Words2i_53bfc4 { int word[2]; };
extern "C" int FUN_0053bfc4(int arg0, int arg1) {
    *(Words2i_53bfc4*)(arg0 + 0x68) = *(Words2i_53bfc4*)(arg1 + 0x0);
    return arg0 + 0x68;
}

// --- 0x53C11C ---
extern "C" void FUN_0053c11c() {
}

// --- 0x53C810 ---
extern "C" void FUN_0053c810(int arg0) {
    _ZdlPv(FUN_0053c820(arg0));
}

// --- 0x53D22C ---
extern "C" int FUN_0053d22c(int arg0, int arg1) {
    return arg1;
}

// --- 0x53D830 ---
extern "C" int FUN_0053d830(int arg0, int arg1) {
    return arg1;
}

// --- 0x53F1A4 ---
extern "C" int FUN_0053f1a4() {
    return 1;
}

// --- 0x540200 ---
extern "C" void FUN_00540200(int arg0) {
    _ZdlPv(FUN_0053c820(arg0));
}

// --- 0x54480C ---
extern "C" int FUN_0054480c() {
    return 0;
}

// --- 0x544EEC ---
struct Object0_544eec {
    unsigned char pad0[0x214];
    unsigned char field214; // +0x214
};
extern "C" void FUN_00544eec(Object0_544eec* object, int arg1) {
    object->field214 = (object->field214 & (-17)) | (arg1 << 4);
}

// --- 0x5450C0 ---
struct Object0_5450c0 {
    unsigned char pad0[0x215];
    unsigned char field215; // +0x215
};
extern "C" void FUN_005450c0(Object0_5450c0* object, int arg1) {
    object->field215 = arg1;
}

// --- 0x545898 ---
extern "C" int FUN_00545898() {
    return 1;
}

// --- 0x546470 ---
extern "C" void FUN_00546470(int arg0) {
    _ZdlPv(FUN_0053c820(arg0));
}

// --- 0x5492A4 ---
extern "C" void FUN_005492a4(int arg0) {
    _ZdlPv(FUN_0053c820(arg0));
}

// --- 0x54B4D4 ---
extern "C" void FUN_0054b4d4(int arg0) {
    _ZdlPv(FUN_0054ea30(arg0));
}

// --- 0x54C6F0 ---
extern "C" void FUN_0054c6f0() {
}

// --- 0x54CA58 ---
extern "C" int FUN_0054ca58() {
    return 1;
}

// --- 0x54CA60 ---
struct Object0_54ca60 {
    unsigned char pad0[0x3DC];
    unsigned char field3DC; // +0x3DC
};
extern "C" void FUN_0054ca60(Object0_54ca60* object) {
    int value_0 = object->field3DC;
    if ((value_0 & 4) != 0) {
        FUN_005436d0((int)object + 0x1B0, value_0);
        return;
    }
}

// --- 0x54CA78 ---
struct Object0_54ca78 {
    unsigned char pad0[0x1A8];
    int field1A8; // +0x1A8
};
extern "C" void FUN_0054ca78(Object0_54ca78* object, int arg1) {
    object->field1A8 = arg1;
}

// --- 0x54CA80 ---
struct Object0_54ca80 {
    unsigned char pad0[0x3DC];
    unsigned char field3DC; // +0x3DC
};
extern "C" void FUN_0054ca80(Object0_54ca80* object, int arg1) {
    object->field3DC = (object->field3DC & (-5)) | (arg1 << 2);
}

// --- 0x54CAAC ---
extern "C" void FUN_0054caac() {
}

// --- 0x54CAB0 ---
struct Object0_54cab0 {
    unsigned char pad0[0x1AC];
    int field1AC; // +0x1AC
};
struct Object1_54cab0 {
    unsigned char pad0[0x5C];
    int field5C; // +0x5C
};
extern "C" void FUN_0054cab0(Object0_54cab0* object, Object1_54cab0* arg1) {
    object->field1AC = (int)arg1;
    arg1->field5C = (int)object;
}

// --- 0x54CABC ---
struct Object0_54cabc {
    unsigned char pad0[0x1AC];
    int field1AC; // +0x1AC
};
extern "C" int FUN_0054cabc(Object0_54cabc* object) {
    int value_0 = object->field1AC;
    if (value_0 != 0) {
        FUN_00118ba8(value_0);
        return;
    }
    return value_0;
}
