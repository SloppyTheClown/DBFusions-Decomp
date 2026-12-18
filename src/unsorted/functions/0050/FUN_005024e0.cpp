// 0x5024E0: traced random draw, a float in [0, 1). Callers pass __FILE__,
// __FUNCTION__ and __LINE__ (see FUN_00588bd4.cpp); this build ignores them and
// only counts the draws. The range comes from the generator at 0x13E85C, which
// builds the float as 0x3F800000 | (state >> 9) and subtracts a pool constant.

struct RandomSource {
    int unknown_00[7];  // generator state: 0x13E85C uses +0x00 to +0x10
    int drawCount;      // +0x1C, incremented once per draw
};

extern "C" float FUN_0013e85c(RandomSource* source);

extern "C" float FUN_005024e0(RandomSource* source, const char* file, const char* function, int line) {
    float value = FUN_0013e85c(source);
    source->drawCount++;
    return value;
}
