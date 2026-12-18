// 0x4088E4: inverse lerp: where "value" lies between "start" and "end", as 0..1
// (clamped). For an empty range (|end - start| <= FLT_EPSILON, the 0x34000000 in the
// integer compare) it returns 0 below start and 1 otherwise.
// The clamp is a MIN/MAX macro pair: the macro evaluates its arguments twice, which
// gives retail's second compare of value against end; inline functions do not.
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) < (b) ? (b) : (a))

// FLT_EPSILON (2^-23, bits 0x34000000). Spelled out because the build has no
// <float.h> on its include path.
static const float kFloatEpsilon = 1.1920929e-7f;

inline float Abs(float x) { return x < 0.0f ? -x : x; }

extern "C" float FUN_004088e4(float value, float start, float end) {
    float range = end - start;
    if (Abs(range) <= kFloatEpsilon) {
        return value < start ? 0.0f : 1.0f;
    }
    return (MAX(MIN(value, end), start) - start) / range;
}
