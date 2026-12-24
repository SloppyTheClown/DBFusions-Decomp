// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
namespace std {
    class bad_alloc;
}
struct Heap;
extern "C" void StoreWord_16c(void*, const char*);
extern "C" void StoreWord_178(void*, const char*);
extern "C" void StoreWord_184(void*, const char*);
extern "C" void StoreWord_170(void*, int);
void* operator new(unsigned int n, Heap* h) throw(std::bad_alloc);
struct R {
    Heap* heap;
    void* res;
};
class Sub40A2F0 {
public: Sub40A2F0(int a, int b);
    virtual ~Sub40A2F0();
    u8 p4[0x168];
    const char* m16c;
    int m170;
    int m174;
    const char* m178;
    int m17c, m180;
    const char* m184;
    u8 p188[0x10];
    void S1(const char* s) {
        StoreWord_16c(this, s);
    }
    void S2(const char* s) {
        StoreWord_178(this, s);
    }
    void S3(const char* s) {
        StoreWord_184(this, s);
    }
};
class Dv3e9228 : public Sub40A2F0 {
public: Dv3e9228(int a) : Sub40A2F0(a, 0) {
    }
    virtual ~Dv3e9228();
};
struct O {
    int m0;
    Heap* heap;
    int m8, mc, m10;
    Dv3e9228* n;
    R* r[6];
    u8 b30;
    int m34;
};
extern void* DAT_006fef00;
extern const char* DAT_006fe2ec[];
extern const char* DAT_006fe338[];
extern const char* DAT_006fe384[];
extern const char* DAT_006fe3d0[];
extern const char* DAT_005e44b4[];
extern const char* DAT_005e4500[];
extern const char* DAT_005e454c[];
extern "C" void FUN_003e8d74(O*);
extern "C" int FUN_003e8cf0(O*, int);
extern "C" void* FUN_00124574(void*, const char*, int, Heap*);
extern "C" void FUN_00542680(int);
extern "C" void FUN_004f2b04(void*, int);
extern "C" int FUN_00409fb4(void*, int);
static inline void Load(R* r, const char* p) {
    if (p && r->res == 0) r->res = FUN_00124574(DAT_006fef00, p, 0, r->heap);
}
static inline const char* A(O* o, int v) {
    int i = FUN_003e8cf0(o, v);
    return i < 0 ? 0 : DAT_006fe2ec[i];
}
static inline const char* B(O* o, int v) {
    int i = FUN_003e8cf0(o, v);
    return i < 0 ? 0 : DAT_006fe338[i];
}
static inline const char* PicC(O* o, int v) {
    int i = FUN_003e8cf0(o, v);
    return i < 0 ? 0 : DAT_006fe384[i];
}
static inline const char* D(O* o, int v) {
    int i = FUN_003e8cf0(o, v);
    return i < 0 ? 0 : DAT_006fe3d0[i];
}
static inline const char* T1(int i) {
    return DAT_005e44b4[i];
}
static inline const char* T2(int i) {
    return DAT_005e4500[i];
}
static inline const char* T3(int i) {
    return DAT_005e454c[i];
}

// --- 0x3E9228: shows character 'v' in a panel: loads its four pictures when they are missing, creates the model object, clears the 14 slots and sets the three animation names
extern "C" void FUN_003e9228(O* o, int v) {
    if (o->m34 == v) return;
    o->m34 = v; o->b30 = 1;
    FUN_003e8d74(o);
    Load(o->r[0], A(o, v)); Load(o->r[1], B(o, v)); if (PicC(o, v)) Load(o->r[2], PicC(o, v)); if (D(o, v)) Load(o->r[3], D(o, v));
    o->n = new (o->heap) Dv3e9228(o->m10); for (u32 i = 0; i < 14; i++) FUN_00542680(o->mc); FUN_004f2b04(o->n, 1);
    int i = FUN_003e8cf0(o, v);
    if (i >= 0) { o->n->S1(T1(i)); o->n->S2(T2(i)); o->n->S3(T3(i)); }
    StoreWord_170(o->n, 0);
    FUN_00409fb4(o->n, 0);
}
