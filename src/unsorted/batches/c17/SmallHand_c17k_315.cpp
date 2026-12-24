// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(float a, float b, float c) : x(a), y(b), z(c) {
    }
};
struct Tr {
    V3 pos, rot, scale;
    char p[0xcc - 0x24];
    u32 ch;
    void SetS(float x, float y, float z);
    void SetS(const V3& v);
};
extern int DAT_006fef00;
extern "C" int FUN_001245ac(int, int, int);
extern "C" int FUN_004f1f7c();
extern "C" void FUN_004f23a4(int, int, int, int, int, int);
extern "C" void FUN_0055f3b8(void*);
extern "C" void FUN_00514b40(void*);
extern "C" float FUN_0059510c(int);
struct En {
    V3 pos;
    V3 rot;
    V3 scale;
    char p24[0x40 - 0x24];
    int id;
    char p44[0x124 - 0x44];
    u32 b0 : 5, b5 : 1, b6 : 1, b7 : 1, rest : 24;
    bool B5() const {
        return b5;
    }
    bool Big() const {
        return (id == (int)0xff077e4f || id == 0x1c679cae) | b7;
    }
    char p128[0x14c - 0x128];
};
inline void Tr::SetS(float x, float y, float z) {
    if (scale.x != x || scale.y != y || scale.z != z) { scale.x = x; scale.y = y; scale.z = z; __schedule_barrier(); ch |= 0x1c0; FUN_0055f3b8(this); }
}
inline void Tr::SetS(const V3& v) {
    if (scale.x != v.x || scale.y != v.y || scale.z != v.z) { scale.x = v.x; *(int*)&scale.y = *(int*)&v.y; *(int*)&scale.z = *(int*)&v.z; __schedule_barrier(); ch |= 0x1c0; FUN_0055f3b8(this); }
}
static inline bool Is(int id) {
    return id == (int)0xff077e4f || id == 0x1c679cae;
}
struct W {
    char p[0xfc];
    int xfc;
};
struct Vb {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct O : Vb { char p4[0x28 - 4]; Tr t; char pf8[0x146 - 0xf8]; u16 fl; W* w; char p14c[0x164 - 0x14c]; int heap; char p168[0x1a4 - 0x168]; float x1a4; En* e;
    W* Get() { return (fl & 0x200) ? w : 0; }
    void Mark() { FUN_00514b40(this); }
    void SetX(float v) { float a = v; if (t.rot.x != a) { t.rot.x = a; t.ch |= 8; } if (t.ch & 8) Mark(); }
    void SetY(float v) { float a = v; if (t.rot.y != a) { t.rot.y = a; t.ch |= 0x10; } if (t.ch & 0x10) Mark(); }
    void SetZ(float v) { float a = v; if (t.rot.z != a) { t.rot.z = a; t.ch |= 0x20; } if (t.ch & 0x20) Mark(); }
    void SetS(float a, float b, float c) { t.SetS(a, b, c); if (t.ch & 0x1c0) Mark(); }
    void SetS(const V3& v) { t.SetS(v); if (t.ch & 0x1c0) Mark(); }
    void SetR2(const V3& r) { const float& d = 0.01745329252f; SetR(r.x * d, r.y * d, r.z * d); }
    void SetR(float a, float b, float c) { SetX(a); SetY(b); SetZ(c); }
};
extern "C" void FUN_00514c90(O*, int, int, int, int);
extern "C" void FUN_005149b0(O*, int, int);
extern "C" void FUN_004f2a78(O*, int);
extern "C" void FUN_005157bc(O*, V3*);
static inline int Kc(int id, bool b, En* e) {
    int k = 0;
    if (b) k = 0x300000;
    if (Is(id) | e->b7) k = 0x500000;
    return k;
}

// --- 0x4724D4: spawn a map object from its placement record: load its model with the mode bits of the record, start its sound, set position, rotation and scale from the record, and read the length of its motion
extern "C" int FUN_004724d4(O* o, En* tab, int, int i, int n, int m) {
    V3 v(0.0f, 0.0f, 0.0f);
    int h = FUN_001245ac(DAT_006fef00, m, 0);
    En* e = &tab[i];
    o->e = e;
    bool b5 = e->b5; int k = Kc(e->id, b5, e);
    FUN_00514c90(o, k, h, 0, o->heap);
    if (k == 0) FUN_005149b0(o, 0x500000, 2);
    o->v4();
    const int& z = 0; if (b5) { int a = o->Get()->xfc; FUN_004f23a4(FUN_004f1f7c(), a, (u8)(n + 0x1c), 0, z, z); n++; }
    *(int*)&v.x = *(int*)&e->pos.x; *(int*)&v.y = *(int*)&e->pos.y; *(int*)&v.z = *(int*)&e->pos.z;
    FUN_004f2a78(o, 1);
    FUN_005157bc(o, &v);
    o->SetR2(e->rot);
    if (e->id == (int)0xbb044acb) o->SetS(1.0f, 1.0f, 1.0f);
    else { V3* q = &e->scale; o->SetS(*q); }
    o->x1a4 = FUN_0059510c(o->Get()->xfc);
    return n;
}
