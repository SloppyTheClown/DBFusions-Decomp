// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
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
    if (scale.x != x || scale.y != y || scale.z != z) { scale.x = x;
        scale.y = y;
        scale.z = z;
        __schedule_barrier();
        ch |= 0x1c0;
        FUN_0055f3b8(this); }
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
struct Node {
    Node* next;
    Node* prev;
};
struct O;
extern "C" void FUN_00156ac8(void*, Node*);
struct O : Vb, Node { char pc[0x1d - 0xc]; u8 b1d; char p1e[0x28 - 0x1e]; Tr t; char pf8[0x146 - 0xf8]; u16 fl; W* w; char p14c[0x164 - 0x14c]; int heap; char p168[0x1a4 - 0x168]; float x1a4; En* e;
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
struct Sl {
    O* o;
    int a, b;
};
struct Rs {
    int r;
    int a[4];
};
struct M {
    int p0;
    char pool4[8];
    Node* tail;
    Node* head;
    char p14[0x24 - 0x14];
    int heap;
    char p28[0x2b0 - 0x28];
    Rs rs[128];
    Sl sl[1];
};
static inline void Unlink(M* l, Node* n) {
    if (n->next) n->next->prev = n->prev;
    else l->tail = n->prev;
    if (n->prev) n->prev->next = n->next;
    else l->head = n->next;
}
#define SETS o->b1d = 1;
static inline void Release(M* l, O* o) {
    const int& one = 1;
    if (!(o->b1d == 2)) return;
    Unlink(l, o);
    FUN_00156ac8(l->pool4, o);
    SETS
    }
static inline float Rad(const float& v) {
    return v * 0.01745329252f;
}
static inline void Rt(O*& o, const V3& r) { float c = Rad(r.z), b = Rad(r.y), a = Rad(r.x);
    o->SetX(a);
    o->SetY(b);
    o->SetZ(c); }
struct Row {
    char p[0xcb0];
    O* o;
};
#define S w->o

// --- 0x44D3D4: puts a map object back from its placement record: relinks it from the free list, sets position, rotation and scale
extern "C" int FUN_0044d3d4(M* m, En* tab, int i, int j, int n) {
    V3 v(0.0f, 0.0f, 0.0f);
    int h = FUN_001245ac(DAT_006fef00, m->rs[i].r, 0);
    Row* w = (Row*)((Sl*)m + i);
    En* e = &tab[j];
    En** pe = &(S)->e;
    *pe = e;
    bool b5 = e->b5;
    int k = 0; if (b5) k = 0x300000; if (Is(e->id) | e->b7) k = 0x500000;
    FUN_00514c90((S), k, h, 0, m->heap);
    if (k == 0) FUN_005149b0((S), 0x500000, 2);
    Release(m, (S));
    const int& z = 0; if (b5) { int a = (S)->Get()->xfc;
        FUN_004f23a4(FUN_004f1f7c(), a, (u8)(n + 0x1c), 0, z, z);
        n++; }
    *(int*)&v.x = *(int*)&e->pos.x;
    *(int*)&v.y = *(int*)&e->pos.y;
    *(int*)&v.z = *(int*)&e->pos.z;
    FUN_004f2a78((S), 1);
    FUN_005157bc((S), IdR(&v));
    Rt(S, e->rot);
    { V3* q = &e->scale;
        (S)->SetS(*q); }
    O* o = (S);
    o->x1a4 = FUN_0059510c(o->Get()->xfc);
    return n;
}
