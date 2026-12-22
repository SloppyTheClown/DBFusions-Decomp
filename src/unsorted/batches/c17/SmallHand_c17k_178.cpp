// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct V {
    float x, y, z;
    float Sq() const {
        return x * x + y * y + z * z;
    }
    float Len() const {
        return __sqrtf(Sq());
    }
};
struct O {
    char p[0x25c0];
    V v;
    bool M1() const {
        bool r = false;
        if (v.Len() > 0.0f) r = true;
        return r;
    }
    bool M3() {
        O* o = this;
        bool r = false;
        if (IdR(o->v.Len()) > 0.0f) r = true;
        return r;
    }
};

// --- 0x41492C: is the velocity vector longer than zero
extern "C" bool FUN_0041492c(O* o) {
    return o->M3();
}
