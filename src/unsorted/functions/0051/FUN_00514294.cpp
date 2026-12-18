// 0x514294: stores the float argument (s0) at +0x28 of the global at
// 0x764220, then tail-calls 0x509CA0.

struct Global_00764220 {
    int unknown_00[10];  // 0x00-0x27
    float field_28;      // +0x28
};

extern "C" Global_00764220 DAT_00764220;

extern "C" void FUN_00509ca0();

extern "C" void FUN_00514294(float value) {
    DAT_00764220.field_28 = value;
    FUN_00509ca0();
}
