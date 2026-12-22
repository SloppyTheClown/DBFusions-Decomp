// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct I;
struct V2 {
    float x, y;
    V2() {
    }
    V2(float a, float b) : x(a), y(b) {
    }
    void Set(const float& a, const float& b) {
        x = a;
        y = b;
    }
    void Set2(float a, float b) {
        x = a;
        y = b;
    }
};
extern "C" float FUN_0019bd38(I*, int);
extern "C" float FUN_0019bd68(I*, int);
struct O {
    int v;
    I* i;
    char p[0x68 - 8];
    V2 sz;
    char q[0xb4 - 0x70];
    V2 base;
    V2 sc;
    float W() const {
        return FUN_0019bd38(i, 0);
    }
    float H() const {
        return FUN_0019bd68(i, 0);
    }
};
static inline float Ra(float a, const float& b, const float& c) {
    return a / b * c;
}

// --- 0x50F35C: picture scale from wanted size over image size times base scale
extern "C" void FUN_0050f35c(O* o) {
    float w = o->sz.x;
    if (w <= 0.0f) w = o->W();
    float h = o->sz.y;
    if (h <= 0.0f) h = w / o->W() * o->H();
    o->sc.Set2(Ra(w, o->W(), o->base.x), Ra(h, o->H(), o->base.y));
}
