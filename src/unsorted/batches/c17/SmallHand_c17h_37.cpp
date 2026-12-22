// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
extern "C" void* _ZN9Sub4DE350C2EiPKci(void* o, int id, const char* name, int size);
extern int DAT_006ddbc8;
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))

// --- 0x4E2108: constructor of the skill step "StExSKillStepActBtlCounter"
extern "C" void* FUN_004e2108(void* o) {
    char* r = (char*)_ZN9Sub4DE350C2EiPKci(o, 5, "StExSKillStepActBtlCounter", 0x80);
    AT(int*, r, 0) = &DAT_006ddbc8;
    AT(int, r, 0x30) = 0;
    AT(int, r, 0x34) = 0;
    return r;
}
extern int DAT_006ddbfc;

// --- 0x4E28FC: constructor of the skill step "StExSKillStepActBtlContinue"
extern "C" void* FUN_004e28fc(void* o) {
    char* r = (char*)_ZN9Sub4DE350C2EiPKci(o, 6, "StExSKillStepActBtlContinue", 0x80);
    AT(int*, r, 0) = &DAT_006ddbfc;
    AT(int, r, 0x30) = 0;
    AT(int, r, 0x34) = 0;
    return r;
}
extern "C" void FUN_00555410();

// --- 0x503570: set the +0x4710 word, clear the +0x2068 flag, then 0x555410
extern "C" void FUN_00503570(int param_1) {
    *(int*)(0x4710 + param_1) = 1; __memory_changed();
    *(unsigned char*)(param_1 + 0x2068) = 0;
    FUN_00555410();
}
typedef unsigned int u32;
typedef unsigned short u16;
struct Obj;

// --- 0x508FB8: true when the string at +0x184 holds no digit 1 to 9
extern "C" bool FUN_00508fb8(Obj* o) {
    for (u16* p = (u16*)((char*)o + 0x184); *p; p++) if ((u32)((u16)*p - 0x31) <= 8) return false;
    return true;
}
struct O50d {
    char p[0xc];
    float v;
};

// --- 0x50C8F4: the value as an integer
extern "C" void FUN_0050c8f4(O50d* o, int* out) {
    *out = (int)o->v;
}
struct R50c {
    char p[0xc];
    float a;
    char q[8];
    float b;
    char r[4];
    float t;
};

// --- 0x50C920: key-frame value as an integer: first before the key time, second after
extern "C" void FUN_0050c920(R50c* o, int* out, float t) {
    *out = (int)(t < o->t ? o->a : o->b);
}
struct O50c {
    char p[0xc];
    float a, b, c, d, e;
};

// --- 0x50CD2C: linear key-frame value as an integer
extern "C" void FUN_0050cd2c(O50c* o, int* out, float t) {
    *out = (int)(o->a + o->e * (t - o->b));
}
struct C50c {
    char p[0xc];
    float base, t0, inv, a, b, c;
};

// --- 0x50CF70: cubic (Hermite) key-frame value
extern "C" void FUN_0050cf70(C50c* o, float* out, float t) {
    float u = (t - o->t0) * o->inv;
    float u2 = u * u;
    float u3 = u2 * u;
    *out = (o->base + u3 * o->a) + (o->b * u2 + u * o->c);
}
typedef signed char s8;

// --- 0x50D0B8: load a signed byte key and return it as an integer
extern "C" void FUN_0050d0b8(O50d* o, s8* p, int* out) {
    o->v = p[2];
    *out = (int)o->v;
}
typedef unsigned char u8;

// --- 0x50D0D4: load an unsigned byte key and return it as an integer
extern "C" void FUN_0050d0d4(O50d* o, u8* p, int* out) {
    o->v = p[2];
    *out = (int)o->v;
}
struct O516 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Done();
    char p[0x44];
    u8 a, b;
    int n;
    int q;
    int lim;
};

// --- 0x516E74: count frames and finish at the limit
extern "C" void FUN_00516e74(O516* o) {
    o->n++;
    if (!o->b && o->n >= o->lim) {
        o->a = 0;
        o->Done();
    }
}
struct F53 {
    void f();
};
typedef void (F53::*M53)();
struct O53b {
    char p[0x164];
    M53 m;
};

// --- 0x53BBB0: call the stored member function
extern "C" void FUN_0053bbb0(O53b* o) {
    (((F53*)o)->*(o->m))();
}
