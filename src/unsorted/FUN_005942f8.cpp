// 0x5942F8: returns 1 if the float at +0x2FC is <= 0.0f, else 0.
struct FloatAt2fc_5942f8 {
    int unknown_00[191];  // padding: 0x2FC bytes
    float value;          // +0x2FC
};

extern "C" int FUN_005942f8(FloatAt2fc_5942f8* obj) {
    return obj->value <= 0.0f;
}
