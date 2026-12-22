// Game functions matched by hand (batch c17o, 2026-12-22, armcc 5.04).
typedef unsigned char u8;
typedef unsigned short u16;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct S20 {
    char p[0x68];
    u8 b68;
};
struct S6c {
    char p[0x20];
    S20* a20;
    char q[4];
    u8 b28;
    char r[0x63];
    u8 b8c;
};
struct S70 {
    char p[0x24];
    void (*cb)();
};
struct N {
    char p[0x14];
    int a14;
    char q[0x54 - 0x18];
    float f54;
    char r[0x10];
    u8 b68, b69;
    S6c* a6c;
    S70* a70;
};
struct O {
    char p[0x14];
    int a14;
    char q[0x120];
    N* n;
    char r[6];
    u16 h142;
    char s[0x25f0 - 0x144];
    char* x25f0;
};
extern "C" char* DAT_006fe81c;
extern "C" N* FUN_0052d010(char*, O*);
extern "C" void FUN_00515d10(N*);
extern "C" void FUN_00516624(N*, float);
extern "C" void FUN_00515ca4(N*, float, float, float, float);
extern "C" void FUN_00477340();
static inline void SetA(N* n, int a) {
    n->a14 = a;
}
static inline void SetCb(S70* s, void (*f)()) {
    s->cb = f;
}
static inline int Off(char* p) {
    AT(u8, p, 0x1254) = 0;
    return 0;
}

// --- 0x4768A8: makes the camera node with near or far settings
extern "C" int FUN_004768a8(O* o, int big) {
    char** pg = &DAT_006fe81c; o->n = FUN_0052d010(*pg + 0x50, o); SetA(o->n, o->a14); if (o->h142 == 0) FUN_00515d10(o->n);
    N* n = o->n; n->b68 |= 0x80;
    if (big) { FUN_00516624(n, 10.0f); FUN_00515ca4(n, 5.0f, 80.0f, 0.4f, 0.25f); AT(float, o->x25f0, 0x1248) = 5.0f; }
    else { FUN_00516624(n, 1.0f); FUN_00515ca4(n, 3.0f, 80.0f, 0.4f, 0.25f); AT(float, o->x25f0, 0x1248) = 3.0f; }
    S6c* m = n->a6c; m->b28 |= 0x20; m->b8c &= ~1; m->a20->b68 |= 8;
    SetCb(n->a70, FUN_00477340); n->f54 = 1.0f / 120.0f; n->b69 |= 8;
    return Off(o->x25f0);
}
