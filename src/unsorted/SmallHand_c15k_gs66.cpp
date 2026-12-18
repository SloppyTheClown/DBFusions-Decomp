// c15k list 66: second-pass hand matches
// gs list 66 matches (armcc 5.04)
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" void _ZdlPv(void* p);
extern "C" void FUN_00501040(void* p);
extern "C" void FUN_005009d8(void* p);
extern "C" void* FUN_0051447c(void* self);
extern "C" void FUN_0042f700(void* self, void* arg);
extern "C" void* FUN_0040a3b0(void* self); // base-class destructor, returns self
extern char DAT_006dc974[];                // this class's vtable (retail pool word)

struct Sub42fe { char p0[0x521]; u8 b521; char p522[2]; void* slots[13];
  void Reset() { for (int i = 0; i < 13; i++) { if (slots[i]) slots[i] = 0; } b521 = 0; } };
struct Obj42fe {
    void* vtbl;
    char p4[0x142];
    u16 kind146;        // 0x202 = owns the 0x148 resource
    void* res148;
    char p14c[0xc9c];
    void* arg_de8;
    char pdec[4];
    void* res_df0;
    char pdf4[0x20];
    Sub42fe sub;        // 0xe14
    char p136c[0xaf4];
    u8 b1e60; void SetB(u8 v) { b1e60 = v; }
};
static inline void FreeRes(void** res)
{
    if (*res) {
        FUN_00501040(*res);
        *res = 0;
    }
}
// --- 0x42fe54: destructor (clears owned resources, then the base destructor)
extern "C" void* FUN_0042fe54(Obj42fe* self) {
    self->vtbl = DAT_006dc974;
    FreeRes(&self->res_df0);
    if (self->kind146 == 0x202 && self->res148) FUN_005009d8(self->res148);
    FUN_0051447c(self);
    FUN_0042f700(self, self->arg_de8);
    Sub42fe* s = &self->sub; self->b1e60 = 0; s->Reset();
    return FUN_0040a3b0((char*)s - 0xe14);
}

// --- 0x3A236C: look up the node pair of o->q and (re)configure entry idx
struct Q36c { int p0; int p4; SceneNode* f8; };
extern "C" SceneNode* FUN_0013cc54(Q36c* root, u32 hash, int group);
extern "C" int FUN_00422ef0();
struct E36c { u8 p[0x6c]; };
extern "C" void FUN_0037fa3c(E36c* e, Q36c* q, SceneNode* n, int a, int b, int c);
extern "C" void FUN_0037ec08(E36c* e, int a, int b, int c, int d);
struct O36c { int p0; Q36c* q; int p8; E36c e[5];
  SceneNode* Find(int idx) { SceneNode* n = FUN_0013cc54(q, 0x82a2a7d7, -1); return n ? FUN_0013cc5c(n, 0x2f638a8f, idx) : FUN_0013cc5c(q->f8, 0x2f638a8f, idx); }
  void Setup(int idx, int a5) { FUN_0037fa3c(&e[idx], q, Find(idx), a5, FUN_00422ef0(), idx); }
  void Setup2(int idx, SceneNode* t, int a5) { FUN_0037fa3c(&e[idx], q, t, a5, FUN_00422ef0(), idx); }
};
extern "C" void FUN_003a236c(O36c* o, int idx, int a2, int a3, int a4, int a5) {
    SceneNode* t = o->Find(idx);
    o->Setup2(idx, t, a5);
    FUN_0037ec08(&o->e[idx], a2, a3, a4, 0);
}

// --- 0x4C36F8: closest point to p on segment a-b (2D), clamped to the segment
struct V2a { float x, y;
  void Sub(const V2a& a, const V2a& b) { x = a.x - b.x; y = a.y - b.y; }
  float Dot(const V2a& o) const { return x * o.x + y * o.y; }

};
extern "C" void FUN_004c36f8(V2a* out, const V2a* p, const V2a* a, const V2a* b) {
    V2a d; d.Sub(*b, *a);
    V2a e; e.Sub(*p, *a);
    float t;
    float dot = d.Dot(e);
    V2a z; z.x = 0.0f; z.y = 0.0f;  // compared as a zero vector: retail keeps a second copy of 0.0f
    if (d.x == z.x && d.y == z.y) {
        t = 0.0f;
    } else {
        t = dot / (d.x * d.x + d.y * d.y);
        if (t < 0.0f) t = 0.0f;
        else if (t > 1.0f) t = 1.0f;
    }
    out->x = d.x * t;
    out->y = d.y * t;
    out->x += a->x;
    out->y += a->y;
}

// --- 0x480D88: set the 0x26E8/0x26F0 position from a 3x4 basis times (s0,0,s1), optionally forward it through 0x4EBF48 / 0x4EBED4
struct V3_88 { float x, y, z; };
struct V3_88c : V3_88 { V3_88c() {} V3_88c(float a, float b, float c) { x = a; y = b; z = c; } };
struct M34_88 { float m[3][4];
  void Rot(V3_88& r, const V3_88& a) const {
    r.x = m[0][0]*a.x + m[0][1]*a.y + m[0][2]*a.z;
    r.y = m[1][0]*a.x + m[1][1]*a.y + m[1][2]*a.z;
    r.z = m[2][0]*a.x + m[2][1]*a.y + m[2][2]*a.z; }
};
struct Ob88;
extern "C" void FUN_0055a6a8();
extern "C" void FUN_004ebf48(void* p, int on, int a, void* cb);
extern "C" void FUN_004ebed4(void* p, void* pos, int a, void* cb);
struct Ob88 { u8 p0[0x24]; void* f24; u8 p28[0x26e8 - 0x28]; V3_88 pos; M34_88 mtx;   u8 p2724[0x2740 - 0x2724]; u8 b2740;
    // 0/1 flag for 0x4EBF48 (if/return form keeps cmp #0; moveq; movne)
  int On() const { if (b2740 == 0) return 0; return 1; }
  void Send(int a) { void* cb = (void*)FUN_0055a6a8; FUN_004ebf48(f24, On(), a, cb); FUN_004ebed4(f24, &pos, a, cb); }
};
extern "C" void FUN_0055a6a8();
extern "C" void FUN_004ebf48(void* p, int on, int a, void* cb);
extern "C" void FUN_004ebed4(void* p, void* pos, int a, void* cb);
extern "C" void FUN_00480d88(Ob88* o, float* v, int a, int fwd, float s0, float s1) {
    V3_88 r; V3_88c in(s0, 0.0f, s1);
    o->mtx.Rot(r, in);
    o->pos.x = v[0] + r.x;
    o->pos.z = v[2] + r.z;
    if (fwd) o->Send(a);
}

// --- 0x51D498: look up an entry by key, reset it and tell every listed object
struct Key4a0 { int w[3]; };
extern "C" void FUN_005138b4(int a, float f);
// 0x5b words per entry; word 0x40 (+0x100) is a handle. Retail reads it once as a named field (test) and once by word index (argument).
struct Ent4a0 { int p0[0x40]; int handle; int rest[0x5b - 0x41];
  int Word(int i) const { return ((const int*)this)[i]; }
};
struct Lst4a0 { int p0; Lst4a0* next; int obj; };
struct O4a0 { u8 p0[0xf4]; Lst4a0* l0f4; u8 p0f8[4]; Ent4a0* f0fc; u8 p100[0xc]; Ent4a0* a10c; u8 p110[0x1c8 - 0x110]; int f1c8; };
extern "C" void FUN_0056b348(Key4a0* k, int v);
extern "C" int FUN_00596d88(Key4a0* k, int key);
extern "C" void FUN_0055ce68(Ent4a0* e, float f);
extern "C" void FUN_0055d5d4(int obj, int a, int b);
extern "C" void FUN_0051d498(O4a0* o, int* key) {
    Key4a0 k;
    FUN_0056b348(&k, o->f1c8);
    int idx = FUN_00596d88(&k, *key);
    if (idx == -1) return;
    if (o->a10c[idx].handle) FUN_005138b4(o->a10c[idx].Word(0x40), 0.0f);
    o->f0fc = &o->a10c[idx];
    FUN_0055ce68(o->f0fc, 0.0f);
    for (Lst4a0* n = o->l0f4; n; n = n->next) FUN_0055d5d4(n->obj, 0, 1);
}

// --- 0x55221C: recursive: set callback on virtual-gated nodes, recurse into f1c0 and children
struct TL221 { int p0; TL221* child; TL221* next; };
struct NdB221 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int f20(); virtual int f24(); };
struct Nd221 : NdB221, TL221 { char pad[0x1c0 - 0x10]; Nd221* f1c0; char p1c4[0x1d8 - 0x1c4]; int f1d8; int f1dc; };
extern "C" void FUN_0055221c(Nd221* o, int b, int c) {
    if (o->f20()) {
        o->f1dc = c;
        o->f1d8 = b;
    }
    if (o->f24() && o->f1c0) FUN_0055221c(o->f1c0, b, c);
    Nd221* n = static_cast<Nd221*>(o->child);
    if (n) {
        FUN_0055221c(n, b, c);
        while ((n = static_cast<Nd221*>(n->next)) != 0) FUN_0055221c(n, b, c);
    }
}
