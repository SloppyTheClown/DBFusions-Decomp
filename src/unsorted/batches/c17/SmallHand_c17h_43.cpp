// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#pragma O2
struct R117 {
    int m0, m4, w, h;
};
extern "C" R117* FUN_00117dd8(int screen);

// --- 0x384CD0: sizes of both screens as floats, each output optional
// matches only with a pragma: #pragma O2
extern "C" void FUN_00384cd0(void* self_, float* w0_, float* h0_, float* w1_, float* h1_) {
    float a; float* w0 = w0_; float b; void* self = self_; float d; float* h0 = h0_; float* h1 = h1_; R117* r; float* w1 = w1_;
    r = FUN_00117dd8(0);
    a = (float)r->w;
    b = (float)r->h;
    r = FUN_00117dd8(1);
    float c = (float)r->w;
    d = (float)r->h;
    if (w0) *w0 = a;
    if (h0) *h0 = b;
    if (w1) *w1 = c;
    if (h1) *h1 = d;
}
typedef unsigned int u32;
typedef unsigned char u8;
namespace std {
    class bad_alloc;
}
inline void* operator new(u32, void* place) throw(std::bad_alloc) {
    return place;
}
class Base5169C0 {
public: Base5169C0(int id, const char* name, int flags);
    int* vt;
    void* prev;
    void* next;
    int c;
    int id;
    int one;
    void* owner;
    u8 f1c;
    u8 which;
};
class BattleState80 : public Base5169C0 {
public: BattleState80(int id, const char* name) : Base5169C0(id, name, 0x80) {
        *((u8*)this + 0x1e) = 0;
    }
};
extern int DAT_006dce28;
extern "C" void FUN_0055c7dc(void*);
struct IdleState : BattleState80 {
    float a, b, c;
    IdleState(int i, const char* n) : BattleState80(i, n) {
        vt = &DAT_006dce28;
        c = 0.0f;
        b = 0.0f;
        a = 0.0f;
        FUN_0055c7dc(&a);
    }
};

// --- 0x4B144C: constructor of battle state 0 (idling)
// matches only with a pragma: #pragma O2
extern "C" void* FUN_004b144c(void* o) {
    return new (o) IdleState(0, "MAXI_BTL_CHR_STATE_IDLING");
}
extern int DAT_006dd0a0, DAT_006dd0e8;
class DamageState80 : public BattleState80 {
public: float a, b, c;
    DamageState80(int id, const char* n) : BattleState80(id, n) {
        vt = &DAT_006dd0a0;
        c = 0.0f;
        b = 0.0f;
        a = 0.0f;
        FUN_0055c7dc(&a);
    }
};
struct D0e8 : DamageState80 {
    D0e8(int i, const char* n) : DamageState80(i, n) {
        vt = &DAT_006dd0e8;
    }
};

// --- 0x4C2200: constructor of battle state 0xB (heavy damage)
// matches only with a pragma: #pragma O2
extern "C" void* FUN_004c2200(void* o) {
    return new (o) D0e8(0xb, "ACT_BTL_CHR_STATE_DAMAGE_HEAVY");
}
#define AT(T, o, n) (*(T*)((char*)(o) + (n)))
extern char *DAT_006fd868;

// --- 0x4F5E38: false while the global state is 3, 4 or 6
// matches only with a pragma: #pragma O2
extern "C" bool FUN_004f5e38() {
    bool r = true;
    char* g = AT(char*, DAT_006fd868, 0x448);
    char* p;
    if (g && AT(int, g, 0x10) == 0) p = g + 0xec;
    else p = 0;
    int k = AT(u8, p, 0x5c) & 0xf;
    if (k == 3 || k == 4 || k == 6) r = false;
    return r;
}
extern "C" char* FUN_005021d4(void* o, int a, int b, int c, int d, int e, int f);
extern int DAT_006de49c;

// --- 0x4F8AC0: constructor
// matches only with a pragma: #pragma O2
extern "C" void* FUN_004f8ac0(void* o, int a, int b) {
    char* r = FUN_005021d4(o, a, b, 0x1000000, 0x80, 0x600000, 0x1600000);
    AT(int, r, 0xec) = 0;
    AT(int*, r, 0) = &DAT_006de49c;
    AT(u8, r, 0xf0) = 0;
    AT(int, r, 0xf4) = 0;
    AT(u8, r, 0xf8) = 0;
    return r;
}
struct Obj;
extern "C" void _ZdlPv(void* p);
extern "C" void* FUN_00545bf4(void* o);
extern int DAT_006df888;

// --- 0x54CD38: deleting destructor: leave the sibling list
// matches only with a pragma: #pragma O2
extern "C" void FUN_0054cd38(Obj* o) {
    AT(int*, o, 0) = &DAT_006df888;
    if (AT(char*, o, 0x218)) AT(void*, AT(char*, o, 0x218), 0x21c) = AT(void*, o, 0x21c);
    if (AT(char*, o, 0x21c)) AT(void*, AT(char*, o, 0x21c), 0x218) = AT(void*, o, 0x218);
    AT(int, o, 0x218) = 0;
    AT(int, o, 0x21c) = 0;
    _ZdlPv(FUN_00545bf4(o));
}
extern int DAT_006e031c;
struct R576 {
    virtual void v0();
    virtual void Free(void*);
};
struct O576 {
    int* vt;
    R576** r;
    int k;
    char p[8];
    void* q;
    int n;
};

// --- 0x576E10: destructor: give the buffer back to its allocator
// matches only with a pragma: #pragma O2
extern "C" void* FUN_00576e10(O576* o) {
    o->vt = &DAT_006e031c;
    if (o->q && !o->k) {
        R576* r = *o->r;
        r->Free(o->q);
    }
    o->q = 0;
    o->n = 0;
    return o;
}
