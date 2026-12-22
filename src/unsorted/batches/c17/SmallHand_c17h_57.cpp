// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
struct Curve {
    char p[8];
    float scale, v0, t0;
    int q[2];
    float slope;
};
struct K8s {
    u16 t;
    s8 v;
    u8 p;
};

// --- 0x50CC60: keyframe segment: start value, slope and start time
extern "C" void FUN_0050cc60(Curve* o, K8s* k) {
    o->v0 = k[0].v * o->scale;
    o->slope = (k[1].v * o->scale - o->v0) / (k[1].t - k[0].t);
    o->t0 = k[0].t;
}
struct K8u {
    u16 t;
    u8 v;
    u8 p;
};

// --- 0x50CCB8: keyframe segment: start value, slope and start time
extern "C" void FUN_0050ccb8(Curve* o, K8u* k) {
    o->v0 = k[0].v * o->scale;
    o->slope = (k[1].v * o->scale - o->v0) / (k[1].t - k[0].t);
    o->t0 = k[0].t;
}
typedef short s16;
struct K16s {
    u16 t;
    s16 v;
};

// --- 0x50CED4: keyframe segment: start value, slope and start time
extern "C" void FUN_0050ced4(Curve* o, K16s* k) {
    o->v0 = k[0].v * o->scale;
    o->slope = (k[1].v * o->scale - o->v0) / (k[1].t - k[0].t);
    o->t0 = k[0].t;
}
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct Na28 {
    int p0;
    Na28* next;
    void* obj;
    char pc[0x1c - 0xc];
    int id;
};
struct Ka28 {
    int id;
    u8 on;
};
struct Oa28 {
    char p0[0xf4];
    Na28* first;
};
extern "C" void FUN_0055f7c8(void* obj, void* src);
extern "C" void FUN_0055d5d4(void* obj, bool on, int c);
static inline Na28* FindA28(Oa28* o, int id) {
    for (Na28* n = o->first; n; n = n->next) {
        if (n->id == id) return n;
    }
    return 0;
}

// --- 0x51DA28: finds the node by id, then sets its position source and on/off state
extern "C" void FUN_0051da28(Oa28* o, const Ka28* k_) {
    const Ka28* k = k_;
    Na28* n = FindA28(o, k->id);
    if (n) {
        FUN_0055f7c8(n->obj, IdR((char*)o + 0x14));
        FUN_0055d5d4(n->obj, k->on, 1);
    }
}
