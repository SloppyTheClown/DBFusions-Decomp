// Small game functions matched by hand (hand batch c13s, Claude (Sonnet batches n03-n07), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x457814: fetch a handle and set two vectors from slot i, set flag
struct Obj7814b { u8 pad[0x12bc]; int w12bc; u8 b12c0; };

extern "C" int DAT_006fcea0;

extern "C" int FUN_0041a3c0(int a, int b);

extern "C" void FUN_005157bc(int h, void* p);

extern "C" void FUN_00515830(int h, void* p);

extern "C" void FUN_00457814(Obj7814b* o, int i) {
    if (o->w12bc != 0) {
        int h = FUN_0041a3c0(DAT_006fcea0, -1);
        if (h != 0) {
            FUN_005157bc(h, (u8*)o + i * 24 + 0x113c);
            FUN_00515830(h, (u8*)o + i * 24 + 0x1148);
            o->b12c0 = 1;
        }
    }
}

// --- 0x461C48: switch something when the id key changes
struct Obj1c48 { u8 pad[0x14]; u8 b14; u8 p15[3]; int w18; };

extern "C" int FUN_00128c5c(int a);

extern "C" void FUN_0051b940(int a);

extern "C" void FUN_0051b90c(int a, int b);

extern "C" int DAT_006fef08;

extern "C" void FUN_00461c48(Obj1c48* o, int id) {
    if (FUN_00128c5c(id) != o->w18) {
        int* g = &DAT_006fef08;
        if (o->b14) {
            FUN_0051b940(*g);
            o->b14 = 0;
            o->w18 = 0;
        }
        FUN_0051b90c(*g, id);
        o->b14 = 1;
        o->w18 = FUN_00128c5c(id);
    }
}

// --- 0x4B7F0C: create the singleton (15 zeroed words)
extern "C" int* DAT_006fbd00;

extern "C" void FUN_004b7f0c(Heap* heap) {
    int** pg = (int**)&DAT_006fbd00;
    Heap* h = heap;
    if (*pg == 0) {
        int* o = (int*)operator new(0x3c, h);
        o[0] = 0; o[1] = 0; o[2] = 0; o[3] = 0; o[4] = 0; o[5] = 0; o[6] = 0; o[7] = 0;
        o[8] = 0; o[9] = 0; o[10] = 0; o[11] = 0; o[12] = 0; o[13] = 0; o[14] = 0;
        *pg = o;
    }
}

// --- 0x4B80C8: store ratio num/den into arr[idx] and tell the manager
extern "C" u8* DAT_006fdc24;

extern "C" void FUN_003b4428(void* m, float v);

extern "C" void FUN_003b4f24(void* m, int idx, int n);

extern "C" void FUN_004b80c8(float* arr, int idx, int num, int den) {
    float v = (float)num;
    v /= (float)den;
    FUN_003b4428(DAT_006fdc24 + 0x8004, v);
    FUN_003b4f24(DAT_006fdc24 + 0x8004, idx, num);
    arr[idx] = v;
}

// --- 0x50526C: ctor that registers two handles
struct Obj526c { int w0; int w4; int w8; int wc; int w10; int w14; };

extern "C" int DAT_006fef00;

extern "C" int FUN_00124574(int g, int a, int b, int c);

extern "C" int FUN_001245ac(int g, int h, int b);

extern "C" Obj526c* FUN_0050526c(Obj526c* o, int a, int b) {
    o->w0 = a; o->w4 = 0; o->w8 = 0; o->wc = -1; o->w10 = 0; o->w14 = 0;
    int g = DAT_006fef00;
    int h = FUN_00124574(g, b, 0, a);
    o->w4 = h;
    o->w8 = FUN_001245ac(g, h, 1);
    return o;
}

// --- 0x596744: is the vector inside the box [-lim, lim] on every axis
extern "C" int FUN_00596744(float* v, float lim) {
    return v[0] <= lim && v[0] >= -lim && v[1] <= lim && v[1] >= -lim && v[2] <= lim && v[2] >= -lim;
}

// --- 0x4DA214: notify a manager of two byte fields, then clear the object's state and its sub-object
struct O4da214 { char p0[0x28]; int w28; int w2c; int w30; int w34; int w38; int w3c; int w40; int w44; u16 h48; u8 b4a; s8 b4b; u8 b4c; u8 b4d; int w50; int w54; char sub58[1]; };

extern "C" void* DAT_006fbeec;

extern "C" void FUN_00489ab8(void* m, int a, int b);

extern "C" void FUN_004c432c(void* o);

extern "C" int FUN_004da214(O4da214* o) {
    FUN_00489ab8(DAT_006fbeec, o->b4b, o->b4c);
    o->w28 = 0;
    o->w2c = 0;
    o->w30 = 0;
    o->w34 = 0;
    o->w38 = 0;
    o->w3c = 0;
    o->w40 = 0;
    o->w44 = 0;
    o->h48 = 0;
    o->b4a = 0;
    o->b4b = 0;
    o->b4c = 0;
    o->b4d = 0;
    o->w50 = 0;
    o->w54 = 0;
    FUN_004c432c(o->sub58);
    return 0;
}

// --- 0x3971FC: tell the node (vcall +0x38) to hide, then fetch two scene nodes, run the second and tail-call on the first
struct VT3971fc { void* f[14]; void (*hide)(void* self, int v); };

struct Node3971fc { VT3971fc* vt; };

struct Own3971fc { u8 p0[0x18]; Node3971fc* node; u8 b1c; };

extern "C" SceneNode* FUN_0013c9dc(SceneNode* n, int z);

extern "C" void FUN_0013cbe0(SceneNode* n, int a, int one, int z);

extern "C" void FUN_001257f4(SceneNode* n, int a, int z);

extern "C" void FUN_003971fc(Own3971fc* o, int a) {
    o->node->vt->hide(o->node, 1);
    o->b1c = 0;
    SceneNode* n = FindSceneNode((SceneNode*)o->node, 0x8755379c);
    SceneNode* m = FUN_0013c9dc(n, 0);
    SceneNode* k = FindSceneNode(m, 0x47d45dfa);
    FUN_0013cbe0(k, a, 1, 0);
    FUN_001257f4(m, 10, 0);
}

// --- 0x4FAA88: re-init step: run two calls on the global at 0x6FE08C, init the owner, then allocate and construct a 0x2A18-byte object into +0xF0
struct Own4faa88 { u8 p0[0xF0]; void* obj; };

extern "C" void FUN_003db784(void* p);

extern "C" void FUN_003db7f4(void* p);

extern "C" void FUN_004f35d8(Own4faa88* o);

extern "C" void FUN_00559f14(Own4faa88* o, int v, int z);

extern "C" void* FUN_003711a0(void* mem, Heap* h, u32 hash, int z, int one);

extern "C" void* DAT_006fe08c;

extern "C" int DAT_006fd80c;

extern "C" void FUN_004faa88(Own4faa88* o) {
    FUN_003db784(DAT_006fe08c);
    FUN_003db7f4(DAT_006fe08c);
    FUN_004f35d8(o);
    FUN_00559f14(o, DAT_006fd80c, 0);
    Heap* h = FUN_00501e54(o);
    void* mem = operator new(0x2A18, h);
    o->obj = FUN_003711a0(mem, h, 0xc5772390, 0, 1);
}

// --- 0x547C98: create (flag != 0) or free (flag == 0) the 0x5C-byte slot object at slot[idx] (+0x250)
struct Slot547c98 { int val; u8 p4[0x54]; u8 flags; };

struct Own547c98 { u8 p0[0x14]; Heap* heap; u8 p18[0x238]; Slot547c98* slot[1]; };

extern "C" void FUN_0030089c(void* p);

extern "C" void FUN_0015de70(void* p, int n);

extern "C" void FUN_00547c98(Own547c98* o, int idx, int flag) {
    if (flag == 0) {
        if (o->slot[idx] != 0) {
            FUN_0030089c(o->slot[idx]);
            o->slot[idx] = 0;
        }
        return;
    }
    if (o->slot[idx] == 0) {
        Slot547c98* n = (Slot547c98*)operator new(0x5c, o->heap);
        o->slot[idx] = n;
        FUN_0015de70(n, 0x5c);
    }
    o->slot[idx]->val = flag;
    o->slot[idx]->flags |= 1;
}

// --- 0x4AFC38: when a singleton knows the object, run its update with dt then four follow-up calls
struct G4afc38 { int p0; };

extern "C" int FUN_0011eb10(void* o);

extern "C" void FUN_004c984c();

extern "C" G4afc38* DAT_006fbf94;

extern "C" int FUN_004adc3c(G4afc38* g, void* o);

extern "C" void FUN_004ae020(G4afc38* g, int idx, float dt);

extern "C" void FUN_004acc08(void* o);

extern "C" void FUN_004ac990(void* o);

extern "C" void FUN_004acc2c(void* o);

extern "C" void FUN_004ac9b4(void* o);

extern "C" void FUN_004afc38(void* o, float dt) {
    if (FUN_0011eb10(o)) FUN_004c984c();
    if (DAT_006fbf94 == 0) return;
    int idx = FUN_004adc3c(DAT_006fbf94, o);
    if (idx < 0) return;
    FUN_004ae020(DAT_006fbf94, idx, dt);
    FUN_004acc08(o);
    FUN_004ac990(o);
    FUN_004acc2c(o);
    FUN_004ac9b4(o);
}

// --- 0x5048C8: reset a manager: run init calls, init two 0x60-byte slots, clear two blocks, clear a global field
struct O48c8 { u8 p0[0x2700]; u8 slots[0x60 * 2]; };

struct Blk48c8 { int a[0x1d10 / 4]; int b[0x168 / 4]; };

extern "C" void FUN_00556bb0();

extern "C" void FUN_00558d84();

extern "C" void FUN_005592c0(int a, int b);

extern "C" void FUN_00490dac(void* p);

extern "C" void FUN_0059985c(void* p);

extern "C" void* DAT_006fbef4;

extern "C" int DAT_006fd7e8[2];

extern "C" void* memset(void* p, int v, unsigned int n);

extern "C" void FUN_005048c8(Blk48c8* o) {
    FUN_00556bb0();
    FUN_00558d84();
    FUN_005592c0(2, 1);
    FUN_00490dac(DAT_006fbef4);
    for (u32 i = 0; i < 2; i++) {
        FUN_0059985c(&((O48c8*)o)->slots[i * 0x60]);
    }
    memset(o->a, 0, 0x1d10);
    memset(o->b, 0, 0x168);
    DAT_006fd7e8[1] = 0;
}

// --- 0x591064 ---

struct Obj1064 { u8* blocks; u8 p4[0xf20 - 4]; u32 idx; };

extern "C" u8* FUN_00591064(Obj1064* o, int k) {
    u32 i = o->idx;
    u8* p;
    if (i >= 12) {
        i -= 12;
        p = (u8*)o + 4 + i * 552;
    } else if (i >= 2) {
        p = 0;
    } else {
        p = o->blocks + i * 552;
    }
    if (k == -1) {
        k = p[0x20] & 2;
        if (k) k = 1;
    }
    return p + k * 96 + 0x50;
}

// --- 0x4307D8 ---

struct L4307d8 { char p0[0x18]; float f18; float f1c; float f20; };

struct O4307d8 { char p0[0x14]; L4307d8* p14; };

extern "C" float FUN_004307d8(O4307d8* o, u32 key) {
    float r = 10.0f;
    if (key == 0 || key == 0xffffffff) {
        return r;
    }
    if (key == 0xc4cf4514) {
        L4307d8* l = o->p14;
        float m = l->f18;
        float b = l->f1c;
        if (b > m) {
            m = b;
        } else if (m < l->f20) {
            m = l->f20;
        }
        return m * 0.5f;
    }
    if (key == 0x4259be8a) {
        return 300000.0f;
    }
    return (float)key;
}

// --- 0x553A30 ---

struct Node3a30 { int p0; int p4; char* child; char* next; };

static inline Node3a30* ToNode3a30(char* p) { return p ? (Node3a30*)(p - 4) : 0; }

extern "C" void FUN_00553a30(Node3a30* n, void (*cb)(Node3a30*, int), int arg) {
    cb(n, arg);
    Node3a30* c = ToNode3a30(n->child);
    if (c) {
        FUN_00553a30(c, cb, arg);
        c = ToNode3a30(c->next);
        while (c) {
            FUN_00553a30(c, cb, arg);
            c = ToNode3a30(c->next);
        }
    }
}

// --- 0x598AA4 ---

struct Obj8aa4 { int p0; void* res; };

extern "C" char* FUN_00587178(void* r, int i);

extern "C" u32 FUN_005870e4(void* r, int i);

extern "C" void FUN_002fef5c(void* dst, void* src, int n);

extern "C" int FUN_00598aa4(Obj8aa4* o, u32* buf) {
    u32* b = buf;
    if (FUN_00587178(o->res, 1) && FUN_005870e4(o->res, 1) <= 0x40) {
        FUN_002fef5c(b, FUN_00587178(o->res, 1), 0x40);
        if (*b == 0x31534433) return 1;
    }
    return 0;
}

// --- 0x58AE08 ---

struct O5ae08 { u32 k; };

extern "C" int FUN_0058a90c(void* p, u8* out, int a, int b);

extern "C" void* FUN_0041ece8();

extern "C" char* FUN_0058dd9c(void* t, void* p);

extern "C" int FUN_0058ae08(O5ae08* p, u8* out, int a, int b) {
    *out = 0;
    if (p->k == 0 || p->k == 0xffffffff) return 0;
    if (((p->k & 0xf) - 8) <= 6) {
        char* r = FUN_0058dd9c(FUN_0041ece8(), p);
        return FUN_0058a90c(r + 0x18, out, a, b);
    }
    return FUN_0058a90c(p, out, a, b);
}

// --- 0x50906C ---

struct Ent906c { int p0; int p4; void* f8; };

struct G906c { u8 p0[0x578]; };

extern "C" G906c* DAT_006fd854;

extern "C" Ent906c* FUN_0012abf0(void* p, u32 hash, int z);

extern "C" int FUN_0056aa24(void* o, int a, int b);

static inline int Chk906c(G906c** pg, u32 hash, int arg) {
    return FUN_0056aa24(FUN_0012abf0((char*)*pg + 0x578, hash, 0)->f8, 1, arg) & 0xff;
}

extern "C" int FUN_0050906c(void* unused, int arg) {
    G906c** pg = &DAT_006fd854;
    if (!Chk906c(pg, 0x0acdd457, arg)) return 0;
    return !Chk906c(pg, 0x36ea1694, arg);
}
