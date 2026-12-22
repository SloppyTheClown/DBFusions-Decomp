// armcc: 4.1
// Game functions matched by hand (batch c17q, 2026-12-22, armcc 4.1).
typedef unsigned short u16;

// --- 0x57D204: parses a UTF-16 decimal number; false on a non-digit
extern "C" bool FUN_0057d204(int* out, const u16* s, int n) {
    if (n <= 0) return false;
    *out = 0;
    while (--n >= 0 && *s) {
        if (*s < '0' || *s > '9') return false;
        *out = *out * 10 + *s - '0';
        s++;
    }
    return true;
}
typedef unsigned int u32;
struct V2 {
    float x, y;
    V2(float a, float b) { x = a; y = b; }
};
struct E {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void b3();
    virtual void b4();
    virtual void b5();
    virtual void b6();
    virtual void Pos(const V2&);
    virtual void b8();
    virtual void Scl(const V2&);
    int p[24];
    int x64;
    int x68;
    float x6c, x70, x74, x78, x7c;
};
struct Q {
    char p[0x64];
    int x64;
};
struct Ctx {
    int a, b;
    Q* x8;
};
struct O {
    int a;
    Ctx* c;
};
extern "C" E* FUN_0013cc5c(void*, u32, int);

// --- 0x3C694C: sets a slider position on its layout pane
extern "C" void FUN_003c694c(O* o, int i, float f) {
    Q* q = o->c->x8;
    E* e = FUN_0013cc5c(FUN_0013cc5c(q, 0xd3dbb7b3, q->x64), 0x96de6066, i);
    e->Scl(V2(f, e->x7c));
    e->Pos(V2(e->x70 * ((1.0f - f) * -0.5f), e->x6c));
}
