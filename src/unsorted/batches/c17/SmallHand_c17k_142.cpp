// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
typedef unsigned char u8;
struct V {
    float x, y, z;
    V& operator=(const V& a) {
        x = a.x;
        y = a.y;
        z = a.z;
        return *this;
    }
    void Cp(const V& a) {
        x = a.x;
        y = a.y;
        z = a.z;
    }
};
struct Tg {
    V v;
    u8 on;
    void Set(const V& a) {
        v = a;
        on = 1;
    }
    void S2(const V& a) {
        v.Cp(a);
        on = 1;
    }
    void S3(const V& a) {
        V& d = v;
        d.x = a.x;
        d.y = a.y;
        d.z = a.z;
        on = 1;
    }
};
struct O {
    char p[0x291];
    u8 f;
    char q[0x12fc - 0x292];
    Tg t;
    Tg* T() {
        return (Tg*)((char*)this + 0x12fc);
    }
};

// --- 0x4EADD4: when the flag is set, stores a target position and marks it valid
extern "C" void FUN_004eadd4(O* o, int u, V* v) {
    if (o->f) {
        Tg* t = o->T();
        t->Set(*v);
    }
}
