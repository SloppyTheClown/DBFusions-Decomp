// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
extern "C" float __sqrtf(float);
#define MX(a, b) ((a) > (b) ? (a) : (b))
struct M {
    union {
        float m[3][4];
        float a[12];
        struct {
            float _00, _01, _02, _03, _10, _11, _12, _13, _20, _21, _22, _23;
        }
        f;
    }
    ;
};
static inline float Lt(const float& a, const float& b, const float& c) {
    float s = a * a;
    s += b * b;
    s += c * c;
    return s;
}
struct O {
    char p[0x20];
    float r;
    char q[0x42c];
    M* m;
    char s[0x30];
    float k;
};

// --- 0x52CB20: sets one uniform scale of a model and recomputes its bounding radius: the longest matrix column times the scale
extern "C" void FUN_0052cb20(O* o, float s) {
    o->k = s;
    const M* m = o->m;
    float x = Lt(m->f._00, m->f._10, m->f._20);
    float y = Lt(m->f._01, m->f._11, m->f._21);
    float z = Lt(m->f._02, m->f._12, m->f._22);
    o->r = __sqrtf(MX(y, z) < x ? x : MX(y, z)) * s;
}
