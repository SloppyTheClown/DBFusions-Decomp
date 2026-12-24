// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned char u8;
typedef unsigned short u16;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct Base4F2B90 {
    Base4F2B90(int, int);
    virtual void Vf0();
    char pb[0x178];
};
struct LinkE {
    LinkE* prev;
    LinkE* next;
};
struct Sub20 {
    u8 pad[0x68];
    u8 b68;
};
struct Sub6c {
    u8 pad[0x20];
    Sub20* a20;
    u8 pad2[4];
    u8 b28;
    u8 pad3[0x63];
    u8 b8c;
};
struct Node {
    u8 pad[4];
    LinkE link;
    u8 pad1[8];
    int a14;
    u8 pad2[5];
    u8 b1d;
    u8 pad3[0x4a];
    u8 b68;
    u8 pad5[3];
    Sub6c* a6c;
};
struct ListE { u8 pad[4]; u8 sub[8]; LinkE* first; LinkE* last;
    void Un(Node* n) { LinkE* l = n ? &n->link : 0; if (l->prev) l->prev->next = l->next; else first = l->next; if (l->next) l->next->prev = l->prev; else last = l->prev; } };
extern char* DAT_006fe81c;
extern "C" Node* FUN_0052d010(char*, void*);
extern "C" void FUN_00515d10(Node*);
extern "C" void FUN_00156ac8(void*, LinkE*);
extern "C" void FUN_00516624(Node*, float);
extern "C" void FUN_00515ca4(Node*, float, float, float, float);
extern "C" void FUN_00490574(void*);
extern "C" void FUN_00490500(void*, void*);
extern "C" void FUN_005168f4(void*);
struct O : Base4F2B90 {
    int m17c, m180;
    char p0[0xc];
    int m190;
    char p1[8];
    O* m19c;
    u8 b1a0;
    float m1a4;
    int v[14];
    int m1e0;
    char s[0x70];
    int m254, m258;
    u8 b25c, b25d, b25e;
    O(int, int);
    virtual void Vf0();
};
static inline void Reg(O* o) {
    FUN_005168f4(o);
}
static inline void SetA(Node* n, int a) {
    n->a14 = a;
}
struct Vv {
    static void Z(O* o) {
        o->v[0] = 0;
        o->v[1] = 0;
        o->v[2] = 0;
        o->v[3] = 0;
        o->v[4] = 0;
        o->v[5] = 0;
        o->v[6] = 0;
        o->v[7] = 0;
        o->v[8] = 0;
        o->v[9] = 0;
        o->v[10] = 0;
        o->v[11] = 0;
        o->v[12] = 0;
        o->v[13] = 0;
    }
};
O::O(int a, int b) : Base4F2B90(a, b) { m17c = 0; m180 = 0; m190 = 0; b1a0 = 0; m1a4 = 1.0f; m1e0 = 0; FUN_00490574(s); m254 = 0; m258 = 0; b25c = 0; b25d = 0; b25e = 0;
    char** pg = &DAT_006fe81c; AT(Node*, this, 0x138) = FUN_0052d010(*pg + 0x50, this); SetA(AT(Node*, this, 0x138), AT(int, this, 0x14)); if (AT(u16, this, 0x142) == 0) FUN_00515d10(AT(Node*, this, 0x138));
    { ListE* list = (ListE*)(*pg + 0x50); Node* n = AT(Node*, this, 0x138); if (n->b1d == 2) { list->Un(n); FUN_00156ac8(list->sub, n ? &n->link : 0); n->b1d = 1; } } AT(Node*, this, 0x138)->b68 |= 0x80; FUN_00516624(AT(Node*, this, 0x138), 0.5f);
    Sub6c* m = AT(Node*, this, 0x138)->a6c; m->b28 |= 0x20; m->b8c &= ~1; m->a20->b68 |= 8; FUN_00515ca4(AT(Node*, this, 0x138), 0.5f, 80.0f, 0.4f, 0.25f); FUN_00490500(s, this); Reg(this); Vv::Z(this); m19c = this; }
struct V3 {
    float x, y, z;
    V3() {
    }
    V3(const V3& o) {
        *(int*)&x = *(const int*)&o.x;
        *(int*)&y = *(const int*)&o.y;
        *(int*)&z = *(const int*)&o.z;
    }
};
struct E {
    char p[0xe8];
    float a, b, c;
};
struct U;
struct Q {
    int x;
    E* e;
    U* t;
};
struct B;
extern B* DAT_006fbeec;
extern "C" U** FUN_0049b61c(B*, U*, int*);
extern "C" int FUN_001121f0(U*);
extern "C" int FUN_004c7618(E*, U*);
extern "C" int FUN_004c9c74(E*, U*, int, int);
extern "C" int FUN_004ca5b8(U*);
extern "C" U* FUN_0048fff4(U*);
extern "C" int FUN_00487abc(B*, U*, U*, E*, const V3&, int, int, float);
extern "C" void FUN_004c3d94(void*, U*);
inline bool C1(U* u) {
    return FUN_001121f0(u);
}
inline bool C2(E* e, U* u) {
    return FUN_004c7618(e, u);
}
inline bool C3(E* e, U* u) {
    return FUN_004c9c74(e, u, 0, 0);
}
inline bool C4(U* const& u) {
    return FUN_004ca5b8(u);
}
inline bool C5(U* const& u, U* const& t, E* e, const V3& v, const float& f) {
    int r = FUN_00487abc(DAT_006fbeec, u, t, e, V3(v), 0, 0, f);
    return r;
}

// --- 0x4AB928: collects from the side list the units a skill can reach (forced list, own target, zero range, or hit test at the given position) into the output list
extern "C" void FUN_004ab928(int z, U* u, Q* q, void* l, int k, const V3* v, const float* f) {
    int n = 0;
    U** p = FUN_0049b61c(DAT_006fbeec, u, &n);
    E* e = q->e;
    for (int i = 0; i < n; i++) {
        if (!C1(p[i])) continue;
        if (k) {
            if (C2(e, p[i])) continue;
            if (C3(e, p[i])) continue;
        }
        else if (C4(u) && p[i] == q->t) {
        }
        else if (e->a == 0.0f && e->b == 0.0f && e->c == 0.0f && FUN_0048fff4(u) == p[i]) {
        }
        else if (!C5(u, p[i], e, *v, *f)) continue;
        FUN_004c3d94(l, p[i]);
    }
}
typedef unsigned int u32;
struct Hd {
    int a, off, b, off2;
};
struct En {
    int a, b, c, off;
    int d, e;
};
struct Ow;
struct Fr;
struct Obj51BC68 {
    Obj51BC68(void*);
    int w[0x184 / 4];
    u32 lim;
    u8 f;
};
struct Pl;
extern "C" Fr* LoadWord_58(Ow*);
extern "C" void FUN_005228c8(void*, void*);
extern "C" void* FUN_005950c8(Ow*, int);
extern "C" void FUN_005385d0(Pl*, const Obj51BC68&, En*, char*, int);
struct Pl {
    int w[0x274 / 4];
};
struct St {
    int z;
    Obj51BC68 o;
    En* e;
    char* n;
    Pl p;
    int f40c;
    void Re() {
        z = 0;
        FUN_005385d0(&p, o, e, n, 0);
    }
    void In(const Obj51BC68& t, En* a, char* b) {
        o = t;
        e = a;
        n = b;
        FUN_005385d0(&p, o, a, b, 0);
        f40c = 0;
        Re();
    }
};
struct Vw {
    int f4[3];
    Hd* h;
    int g[7];
    En* At(u32 i) {
        char* t = (char*)h;
        int z = i * 3;
        int f = h->off;
        t = f + t;
        return (En*)(t + (z << 3));
    }
    char* Nm(En* e) {
        return (char*)h + e->off;
    }
};
struct It {
    Ow* o;
    Vw v;
    u32 i;
    St s;
    void Go() {
        St* t = &s;
        void* r = FUN_005950c8(o, i);
        En* e = v.At(i);
        char* n = v.Nm(e);
        t->In(Obj51BC68(r), e, n);
    }
};
struct Ow {
    int a[4];
    u32 n;
    char p[0x58 - 0x14];
    void* f58;
};

// --- 0x53888C: iterator start: attaches the resource, i = 0, then copies record 0 into the state object and runs it
extern "C" void FUN_0053888c(It* t, Ow* o) {
    t->o = o;
    FUN_005228c8(&t->v, LoadWord_58(o));
    t->i = 0;
    t->Go();
}
