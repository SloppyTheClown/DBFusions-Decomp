// Curve segments, colour fade, special-effect loading and button layouts, armcc 5.04 (hand batch c17h)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;

// Field of type T at byte offset n of o (the classes are not recovered yet).
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))

template <class V> struct CurveKey {
    u16 frame;
    V value, in, out;
};

struct HermiteCurve {
    int f0, f4;
    float scale, a, start, inv, c3, c2, c1;
};
template <class K> static inline void StartSegment(HermiteCurve* o, const K* k, float* out, float& time) {
    o->start = k[0].frame;
    o->inv = 1.0f / (k[1].frame - k[0].frame);
    time -= o->start;
    float t = time * o->inv;
    o->a = k[0].value * o->scale;
    float a = o->a, b = k[1].value * o->scale, m0 = k[0].out * o->scale, m1 = k[1].in * o->scale;
    o->c3 = a * 2.0f - b * 2.0f + m0 + m1;
    o->c2 = a * -3.0f + b * 3.0f - m0 * 2.0f - m1;
    o->c1 = m0;
    float t2 = t * t;
    float t3 = t2 * t;
    *out = o->a + t3 * o->c3 + (o->c2 * t2 + t * o->c1);
}

// Starts a Hermite curve segment between two keys and evaluates it once (8-bit signed, 8-bit and 16-bit keys).
extern "C" void FUN_0050d768(HermiteCurve* o, const CurveKey<s8>* k, float* out_, float time_) {
    float time = time_;
    float* out = out_;
    StartSegment(o, k, out, time);
}

extern "C" void FUN_0050d850(HermiteCurve* o, const CurveKey<u8>* k, float* out_, float time_) {
    float time = time_;
    float* out = out_;
    StartSegment(o, k, out, time);
}

extern "C" void FUN_0050d9a8(HermiteCurve* o, const CurveKey<s16>* k, float* out_, float time_) {
    float time = time_;
    float* out = out_;
    StartSegment(o, k, out, time);
}

struct V4f {
    float x, y, z, w;
    V4f() {}
    V4f(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};
struct ColorFade {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    u8 p4[0x44];
    int dur, time;
    u8 done, mode;
    V4f cur, from, to;
};
static inline V4f Lerp4(const V4f& a, const V4f& b, float t) {
    V4f r = a;
    r.x += (b.x - r.x) * t;
    r.y += (b.y - r.y) * t;
    r.z += (b.z - r.z) * t;
    float e = b.w - r.w;
    r.w += e * t;
    return r;
}

// One step of a colour fade or blend.
extern "C" void FUN_00559c28(ColorFade* o) {
    if (o->done)
        return;
    o->time++;
    if (o->time > o->dur)
        o->time = o->dur;
    float t = (float)o->time / (float)o->dur;
    if (o->mode == 2) {
        o->cur = Lerp4(o->from, o->to, t);
    } else if (o->mode == 0) {
        o->cur.w = 1.0f - t;
    } else {
        o->cur.w = t;
    }
    if (o->time >= o->dur) {
        o->done = 1;
        if (o->cur.w < 0.001f)
            o->v3();
    }
}

extern "C" int FUN_00100050(char*, u32, const char*, ...);
int FUN_00124574(int, const char*, int, int);
void FUN_004f7794(char*, char*, int);
extern "C" int DAT_005e1938[];
extern "C" int DAT_006fecdc[];
extern "C" int DAT_006fef00[];
struct SpecialFiles {
    const char* model;
    const char* sound;
    int r[5];
};

// Requests the files of one special effect, or of all 32.
extern "C" void FUN_0045bfd8(char* o, u32 idx) {
    char buf[0x40];
    char path[0x40];
    u32 i = 0;
    u32 n = 32;
    if (idx != 0xffffffff) {
        i = idx;
        n = idx + 1;
    }
    for (; i < n; i++) {
        if (AT(int, o + i * 4, 0x62c) == 0 && ((SpecialFiles*)DAT_005e1938)[i].model) {
            FUN_00100050(buf, 0x40, "special/%s", ((SpecialFiles*)DAT_005e1938)[i].model);
            AT(int, o + i * 4, 0x62c) = FUN_00124574(*DAT_006fef00, buf, 1, *DAT_006fecdc);
            if (((SpecialFiles*)DAT_005e1938)[i].sound) {
                FUN_00100050(buf, 0x40, "sound/spc/%s", ((SpecialFiles*)DAT_005e1938)[i].sound);
                FUN_004f7794(buf, path, 0x40);
                AT(int, o + i * 4, 0x6ac) = FUN_00124574(*DAT_006fef00, path, 1, *DAT_006fecdc);
            }
        }
    }
}

struct Sz2 {
    float w, h;
    Sz2(float a, float b) : w(a), h(b) {}
};
struct Lay;
Lay* FUN_003fd2e4(int, Sz2, const char*, const char*, u32, int, int, int, int, int, int, int);
char* FUN_00117dd8(int);
void FUN_00300660(char*, const char*);
u32 FUN_00128c5c(const char*);
Lay* FUN_0013cc5c(Lay*, u32, int);
extern const char DAT_003bfb64[];
extern "C" int DAT_006fe90c[];
struct Scr {
    int f0, f4, w, h;
};
// The int to float conversion happens in the accessor: the stores order depends on it.
static inline float ScW(Scr* s) {
    return s->w;
}

static inline float ScH(Scr* s) {
    return s->h;
}

struct Lay {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38(int);
    u8 p4[0x14];
    char name[0x40];
    u32 nameHash;
    u8 p5c[8];
    int group;
    u8 p68[0xc];
    float f74;
};
struct OrderLayout {
    int f0, f4, f8, fc, f10, f14;
    Lay* f18;
    Lay* f1c;
    u8 p20[8];
    Lay* f28;
    u8 p2c[4];
    float f30;
};
static inline void SetNm(Lay* l, const char* s) {
    FUN_00300660(l->name, s);
    l->nameHash = FUN_00128c5c(l->name);
}

// Creates the order announcement layout.
extern "C" void FUN_003de990(OrderLayout* o) {
    Scr* s = (Scr*)FUN_00117dd8(0);
    Sz2 z(ScW(s), ScH(s));
    *DAT_006fe90c = o->f8;
    o->f18 = FUN_003fd2e4(o->f10, z, DAT_003bfb64, "btl_order_hirameki01_t.bl", 0x600010, 0, 0, o->f14, o->fc, 1,
        o->f4, 0);
    SetNm(o->f18, "btl_order_hirameki01_t");
    o->f28 = FUN_0013cc5c(o->f18, 0x9e65aec8, o->f18->group);
    o->f30 = -FUN_0013cc5c(o->f18, 0x13b25ef1, o->f18->group)->f74;
    o->f18->v38(0);
}

int FUN_0043aad4();
void FUN_004121f4(int);
void FUN_00418dec(int);
void FUN_00418864(int);
extern "C" int DAT_006fcb78[];
extern "C" int DAT_006fcea0[];
extern "C" int DAT_006fd868[];
static inline bool Busy3(u8* p) {
    return p[0xc] || p[0xf] || p[0xd];
}

static inline char* CurM(char* m) {
    return AT(char*, m + AT(int, m, 0x508) * 24, 0x430);
}

// Forwards a menu choice to the current entry.
extern "C" void FUN_0041b308(int k_) {
    int k = k_;
    char* g = *(char**)DAT_006fcea0;
    if (AT(u8, g, 0x36) || !AT(int, g, 0x4c))
        return;
    char* b = *(char**)DAT_006fcb78;
    char* s = b ? b + 0x1784 : 0;
    if (!s)
        return;
    if (!FUN_0043aad4()) {
        if (Busy3((u8*)CurM(*(char**)DAT_006fd868) + 0x100))
            return;
    }
    int i = AT(int, s, 0x3a0);
    switch (k) {
    case 0:
        FUN_004121f4(AT(int, g + i * 4, 0x208));
        break;
    case 1:
        FUN_00418dec(AT(int, g + i * 4, 0x208));
        break;
    case 2:
        FUN_00418864(AT(int, g + i * 4, 0x208));
        break;
    }
}
