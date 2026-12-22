// Game functions matched by hand (batch c17h, 2026-12-19, armcc 5.04).
#include "unsorted/LibraryCallees.h"
#include "unsorted/SceneNodeCalls.h"
#include <stdarg.h>
#include "unsorted/Link373194.h"
typedef unsigned int u32;

// --- 0x3807A4: bubble sort ids (-1 terminated, 0x440 max) by values, descending
extern "C" void FUN_003807a4(void* self, int* ids, u32* vals) {
    int sorted;
    do { __memory_changed();
        sorted = 1;
        for (u32 i = 0; i + 1 < 0x440 && ids[i + 1] != -1; i++) {
            if (vals[i] < vals[i + 1]) {
                int t = ids[i];
                ids[i] = ids[i + 1];
                ids[i + 1] = t;
                u32 u = vals[i];
                vals[i] = vals[i + 1];
                vals[i + 1] = u;
                sorted = 0;
            }
        }
    } while (!sorted);
}
typedef unsigned char u8;
struct S8c268 { u8 p0[0x47fc]; u8 b7fc; u8 p47fd[0x4878 - 0x47fd]; u8 b878; u8 p4879[3]; int i87c; };
extern "C" void FUN_003f3494(void* o);
extern "C" void FUN_00386360(void* o);
extern "C" void FUN_0011108c(void* o);
extern "C" void FUN_00375488(void* o);
extern "C" void FUN_001256ac(int a, int b, int c, int d);
extern "C" int DAT_006fed9c;

// --- 0x38C268: per-frame update of a 5-slot value fade (4 float tracks), counts down a timer first
extern "C" void FUN_0038c268(S8c268* so) {
    char* o = (char*)so;
    FUN_003f3494(o);
    FUN_00386360(o + 0x88);
    FUN_0011108c(o + 0x4800);
    if (so->b7fc) FUN_00375488(o + 0x398);
    if (so->b878 == 1) {
        int t = so->i87c;
        if (t > 0) {
            so->i87c = t - 60 / DAT_006fed9c;
            return;
        }
        int done = 1;
        for (u32 i = 0; i < 5; i++) {
            float* f = (float*)(o + 0x4800 + i * 4);
            float v = f[0x50 / 4] - f[0x64 / 4];
            f[0x50 / 4] = v;
            if (v <= 0.0f) f[0x50 / 4] = 0.0f;
            else done = 0;
            int n = ((int*)(o + 0x4000 + i * 4))[0x828 / 4] + (int)f[0x50 / 4];
            if (((int*)(o + 0x4000 + i * 4))[0x83c / 4] != n) {
                ((int*)(o + 0x4000 + i * 4))[0x83c / 4] = n;
                FUN_001256ac(((int*)(o + 0x4000 + i * 4))[0x814 / 4], n, 1, 0);
            }
        }
        if (done) so->b878 = 0;
    }
}
template <class T> static inline const T& IdR(const T& x) { return x; }
struct Node3cb198 { u8 pad0[8]; SceneNode* root; };
struct Entry3cb198 { int a; int b; u32 index; int seen; };
struct Item3cb198 { u8 pad0[0x214]; u8 flags; };
struct O3cb198 {
    u8 pad0[0x88]; SceneNode* list; u8 sub8c[4]; Node3cb198* node; u8 pad94[4]; int sel;
    u8 pad9c[0x44f8 - 0x9c]; Entry3cb198 entries[10]; int f4598; u8 sub459c[4];
};
extern "C" Node3cb198* FUN_003f2f10(void*, u32);
extern "C" bool FUN_003f2bd4(void*);
extern "C" void FUN_003ed1d8(u32, int*, int*, u8*);
extern "C" void FUN_003ea0e0(Node3cb198*, SceneNode*, int, u32);
extern "C" int FUN_00587be4(int);
extern "C" void FUN_003eaf2c(SceneNode*, int, int, int);
extern "C" void FUN_003cf120(void*, bool);
extern "C" void FUN_00388ee4(void*, Node3cb198*, int);
extern "C" void FUN_00388a30(void*, int, int);

// --- 0x3CB198: build the list of slots that have data (up to 10) and fill one scene item for each
extern "C" void FUN_003cb198(O3cb198* o)
{
    o->sel = -1;
    Node3cb198* const& node = FUN_003f2f10(o, 0x895f72a4);
    o->list = FindSceneNode(node->root, 0x6cf2c041);
    u32 n = 0;
    for (u32 i = 0; i < 10; i++) {
        int a, b;
        u8 have;
        FUN_003ed1d8(i, &a, &b, &have);
        if (have) {
            o->entries[n].index = i;
            o->entries[n].seen = 0;
            o->entries[n].a = a;
            o->entries[n].b = b;
            n++;
        }
    }
    FUN_003ea0e0(node, o->list, 1, n);
    for (u32 i = 0; i < n; i++) {
        SceneNode* item = FUN_0013c9dc(o->list, i);
        if (item == 0) continue;
        FUN_003eaf2c(item, FUN_00587be4(o->entries[i].a), 0, 0);
        Item3cb198* mark = (Item3cb198*)FindSceneNode(item, 0x16dd9ce5);
        if (mark != 0) mark->flags = (o->entries[i].seen == 0) | (mark->flags & ~1);
    }
    o->node = node;
    FUN_003cf120(o->sub8c, n != 0);
    o->f4598 = 0;
    Node3cb198* t = FUN_003f2f10(o, 0x1ed91fca);
    FUN_00388ee4(o->sub459c, t, IdR(FUN_003f2bd4(o)));
    if (n == IdR(0)) FUN_00388a30(o->sub459c, 0, 0);
}
typedef unsigned short u16;
struct Slot373194 { int a; int b, c; u16 name[16]; u16 text[0x200]; int d, e, f; u8 g; };
struct Obj373194 { u8 kind; void Reset(); Slot373194 slot[16]; int f43c4[4]; int f43d4, f43d8, f43dc; u8 f43e0; int f43e4, f43e8, f43ec; Link373194 la, lb; u8 f4418[0x40]; u8 f4458, f4459; };
extern "C" void FUN_003f2a54(void* o, u32 hash, void* s, int a);
extern "C" int FUN_00303144(const void* s, const char* name);
extern "C" int FUN_0037ffc4(void* o, void* p);
extern "C" void FUN_003c467c(void* p);
extern "C" int FUN_0058fe18(void* t, int id);
struct Ref3e2 { int id; int q; ~Ref3e2(); };
extern "C" Ref3e2 FUN_003a0bdc(int key, int arg);
extern "C" void FUN_003a0c70(void* r);
extern "C" int FUN_00588cc4(int id, int a);
extern "C" void FUN_003f2b68(void* o, u32 hash, int a, void* r);
extern "C" void FUN_00396a3c(void* p, int a);
extern "C" void FUN_00372f08(void* p, int a, u32 hash);
extern "C" void FUN_003800ec(void* o, void* p, int kind, int x);
extern int DAT_006fdfbc;
inline Ref3e2::~Ref3e2() { FUN_003a0c70(this); }
struct Src3e2 { u8 p0[0x1b0]; char name[4]; };
struct O3e2 { u8 p0[0x20]; int arg; u8 p24[0x64]; void* table; u8 p8c[0xda8]; u8 sube34[0x447c]; u8 sub52b0[8]; Obj373194 text; int id; };
extern "C" void* FUN_00373194(void* t);
static inline void FrI(void* t, const int& i, u32 h) { FUN_00372f08(t, i, h); }
static inline u8* Msg(u8* t, int i, u32 hash) { FUN_00373194(t);
    *t = 5;
    FrI(t, i, hash); return t; }
static inline void Wrong(O3e2* o, u8* t, int i, u32 hash) { Msg(t, i, hash);
    FUN_003f2a54(o, 0x3ff5896c, t, 1); }
static inline int Key3e2(O3e2* o) { return FUN_0058fe18(o->table, o->id); }
static inline bool Is(Src3e2* p, const char* s) { return FUN_00303144(p->name, s) == 0; }
static inline void Pick(O3e2* o) {
    int key = Key3e2(o);
    Ref3e2 r = FUN_003a0bdc(key, o->arg);
    if (!FUN_00588cc4(r.id, 1)) { { u8* const& t = (u8*)&o->text;
            Wrong(o, t, 0, 0x2527ba6d); } } else {
        DAT_006fdfbc = key;
        FUN_003f2b68(o, 0xb26c9162, 1, 0);
        FUN_00396a3c(o->sub52b0, 0);
    }
}

// --- 0x3E2118: menu event: closes on "back", picks on "char"/"short_a", remembers the id for other names
extern "C" void FUN_003e2118(O3e2* o, Src3e2* p, int kind, int x) {
    switch (kind) {
    case 2:
        if (!FUN_00303144(p->name, "char")) o->id = FUN_0037ffc4(o, p);
        break;
    case 0:
        if (Is(p, "back")) FUN_003c467c(o->sube34);
        else if (Is(p, "char") || Is(p, "short_a")) Pick(o);
        break;
    }
    FUN_003800ec(o, p, kind, x);
}
struct VNode { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(int); };

// --- 0x3EB044: set an entry on the 0x91862AB7 child of the node and pass arg to the 0xC35D27F4 child
extern "C" void FUN_003eb044(SceneNode* n, void* entry, int arg) {
    FUN_0013cbe0(FUN_0013cc5c(n, 0x91862ab7, n->group), entry, 1, 0);
    SceneNode* const& c = FUN_0013cc5c(n, 0xc35d27f4, n->group);
    ((VNode*)c)->v38(arg);
}
extern "C" void* DAT_006fef00;
struct Slot3910 { u8 pad[0x50]; void* a50; void* a54; void* a58; void* a5c; u8 pad2[0x28]; };
extern "C" int FUN_001188b0(void* g, void* p);
extern "C" int FUN_005919ac(void* p);
extern "C" int FUN_005876f4(void* p);

// --- 0x41B910: true when some slot has a resource that is not ready
extern "C" int FUN_0041b910(char* o) {
    for (u32 i = 0; i < *(u32*)(o + 0x4c); i++) {
        if (((Slot3910*)(o + i * 88))->a50) { if (FUN_001188b0(DAT_006fef00, ((Slot3910*)(o + i * 88))->a50) == 0) return 1; }
        if (((Slot3910*)(o + i * 88))->a54) { if (FUN_001188b0(DAT_006fef00, ((Slot3910*)(o + i * 88))->a54) == 0) return 1; }
        if (((Slot3910*)(o + i * 88))->a5c) { if (FUN_001188b0(DAT_006fef00, ((Slot3910*)(o + i * 88))->a5c) == 0) return 1; }
        if (((Slot3910*)(o + i * 88))->a58) { if (FUN_001188b0(DAT_006fef00, ((Slot3910*)(o + i * 88))->a58) == 0) return 1; }
        if (*(void**)(o + 0x208 + i * 4)) { if (FUN_005919ac(*(void**)(o + 0x208 + i * 4)) == 0) return 1; }
        if (*(void**)(o + 0x208 + i * 4)) { if (FUN_005876f4(*(void**)(o + 0x208 + i * 4)) == 0) return 1; }
    }
    return 0;
}
extern "C" int FUN_001188b0(void* g, void* p);
extern "C" void FUN_0010cb48(void* h, int p);
extern "C" void* FUN_005392a4(void* p);
struct Vt41c8b8 { void* f0; void (*f1)(void*); void (*f2)(void*); };
struct Ob41c8b8 { Vt41c8b8* vt; };
struct En41c8b8 { u8 pad0[0x50]; int h50; int h54; int h58; int h5c; u8 pad1[0x7c - 0x60]; void* m7c; u8 pad2[0x98 - 0x80]; u8 b98; u8 b99; };
struct Ow41c8b8 { u8 pad0[0x208]; Ob41c8b8* slot[1]; };
extern "C" void FUN_0041c4bc(void* o, int i);
extern "C" Ob41c8b8* DAT_006fd728;
extern "C" void FUN_00462618(Ob41c8b8* g, Ob41c8b8* o);

// --- 0x41C8B8: release slot i: object, buffer and four handles
extern "C" void FUN_0041c8b8(Ow41c8b8* o, int i) {
    if (o->slot[i]) {
        FUN_0041c4bc(o, i);
        ((En41c8b8*)((u8*)o + i * 88))->b98 = 0;
        ((En41c8b8*)((u8*)o + i * 88))->b99 = 0;
        if (DAT_006fd728) FUN_00462618(DAT_006fd728, o->slot[i]);
        if (o->slot[i]) o->slot[i]->vt->f1(o->slot[i]);
        o->slot[i] = (Ob41c8b8*)0;
    }
    if (((En41c8b8*)((u8*)o + i * 88))->m7c) {
        void* const q = FUN_005392a4(((En41c8b8*)((u8*)o + i * 88))->m7c);
        operator delete(q);
        ((En41c8b8*)((u8*)o + i * 88))->m7c = (void*)0;
    }
    if (((En41c8b8*)((u8*)o + i * 88))->h50) { FUN_0010cb48(DAT_006fef00, ((En41c8b8*)((u8*)o + i * 88))->h50);
        ((En41c8b8*)((u8*)o + i * 88))->h50 = 0; }
    if (((En41c8b8*)((u8*)o + i * 88))->h54) { FUN_0010cb48(DAT_006fef00, ((En41c8b8*)((u8*)o + i * 88))->h54);
        ((En41c8b8*)((u8*)o + i * 88))->h54 = 0; }
    if (((En41c8b8*)((u8*)o + i * 88))->h5c) { FUN_0010cb48(DAT_006fef00, ((En41c8b8*)((u8*)o + i * 88))->h5c);
        ((En41c8b8*)((u8*)o + i * 88))->h5c = 0; }
    if (((En41c8b8*)((u8*)o + i * 88))->h58) { FUN_0010cb48(DAT_006fef00, ((En41c8b8*)((u8*)o + i * 88))->h58);
        ((En41c8b8*)((u8*)o + i * 88))->h58 = 0; }
}

// --- 0x451C4C: store x in table[i], capped by the limit at table[i + 10]
extern "C" void FUN_00451c4c(char* o, int i, int x) {
    if ((*(int**)(o + 8))[i + 10] < x) x = (*(int**)(o + 8))[i + 10];
    (*(int**)(o + 8))[i] = x;
}
struct Ent6ccc { u8 p0[0x40]; u32 v40; u8 p44[0x4c]; int f90; u8 p94[0x38]; int k[5]; };
struct Obj6ccc { u8 p0[0x3c]; Ent6ccc* ents; u32 count; u8 p44[0x304]; u32 f348; u8 p34c[0xdc8]; int f1114; };
struct Glob6ccc { u8 p0[0x2a]; u8 b2a; u8 p2b[0x33fcc - 0x2b]; int f33fcc; };
extern "C" Glob6ccc* DAT_006fde94;
extern "C" int* DAT_006fcf14;
extern "C" u8* DAT_006fceb0;
extern "C" int FUN_004604e4(Obj6ccc* o, Ent6ccc* e, int a, int b);
extern "C" void FUN_00356014(int h, int v);
extern "C" void FUN_0044b07c(int* g, int key, int p2);

// --- 0x456CCC: for each entry/slot whose key matches, fire the notify call once
extern "C" void FUN_00456ccc(Obj6ccc* o, int key, int p2) {
    o->f1114 = 0;
    for (u32 i = 0; i < o->count; i++) {
        if (o->f348 < 0xc0) {
            for (u32 j = 0; j < 5; j++) {
                if (o->ents[i].k[j] == key && o->ents[i].v40 != 0xac71054d) {
                    if (FUN_004604e4(o, IdR(&o->ents[i]), 0, 1) != -1) {
                        if (o->ents[i].v40 == 0xa3cc603f) {
                            if (DAT_006fde94 != 0 && DAT_006fde94->f33fcc != 0) {
                                FUN_00356014(DAT_006fde94->f33fcc, o->ents[i].f90);
                            }
                        }
                    }
                }
            }
        }
    }
    if (DAT_006fcf14 != 0) {
        FUN_0044b07c(DAT_006fcf14, key, p2);
    }
    if (DAT_006fceb0 != 0) {
        DAT_006fceb0[0x1fb] = 1;
    }
}
struct Sc3cdfcc { u8 p00[0x51]; u8 flag; };
extern "C" Sc3cdfcc* FUN_00501e7c(int s);
extern "C" char* DAT_006fd868;
struct Sb4815c0 { u8 p00[0x60]; int v60; int v64; int v68; u8 p6c[0xc]; int v78; u8 p7c[0x168 - 0x7c]; float w; float h; u8 p170[0x388 - 0x170]; u32 o388; u32 o38c; u32 o390; u32 o394; u32 o398; u32 o39c; int h3a0; u32 o3a4; u32 o3a8; u8 p3ac[0x3d4 - 0x3ac]; void* p3d4; };
struct Gb4815c0 { u8 p00[0x44]; u8 flag44; };
extern "C" void FUN_004b1510(u32 a, u32 b);
extern "C" int FUN_0017fe60(void* p);
extern "C" int FUN_00591540(int h);
extern "C" int FUN_00591438(int h, int i);
extern "C" void FUN_004b1f44(int a, int b);
extern "C" int FUN_004c98dc();
extern "C" void* FUN_003033b8(void* p);
extern "C" void FUN_0047f8c0(int v);
extern "C" u32 FUN_001245ac(void* h, int a, int b);
extern "C" u32 FUN_00124698(void* h, int a);
extern "C" void FUN_00486464(void* o);
extern "C" void FUN_00559d08(Sc3cdfcc* s, int v);
extern "C" void FUN_0047fdc8(void* o);
extern "C" void* DAT_006fd7e8;
extern "C" Gb4815c0* DAT_006fced8;

// --- 0x4815C0: refresh cached sizes / ratios from the heap object then finish
extern "C" void FUN_004815c0(u8* o) {
    Sb4815c0* b = (Sb4815c0*)(o + 0x1000);
    float fh = b->h;
    float fw = b->w;
    FUN_004b1510((u32)fw, (u32)fh);
    u8* g = (u8*)DAT_006fd7e8;
    if (g == 0 || FUN_0017fe60(g + 0x4714) != 0) {
        if (FUN_00591438(b->h3a0, FUN_00591540(b->h3a0)) != -1) {
            int r = FUN_00591438(b->h3a0, FUN_00591540(b->h3a0));
            FUN_004b1f44(FUN_004c98dc(), r);
        }
    }
    FUN_003033b8(b->p3d4);
    FUN_0047f8c0(*(int*)(o + 0x2e80));
    b->o388 = FUN_001245ac(DAT_006fef00, b->v60, 0);
    b->o38c = FUN_00124698(DAT_006fef00, b->v60) / 24;
    b->o390 = FUN_001245ac(DAT_006fef00, b->v64, 0);
    b->o394 = FUN_00124698(DAT_006fef00, b->v64) / 24;
    b->o39c = FUN_00124698(DAT_006fef00, b->v68) / 344;
    b->o398 = FUN_001245ac(DAT_006fef00, b->v68, 0);
    b->o3a8 = FUN_00124698(DAT_006fef00, b->v78) >> 6;
    b->o3a4 = FUN_001245ac(DAT_006fef00, b->v78, 0);
    FUN_00486464(o);
    if (FUN_00501e7c(*(int*)(o + 0x20))->flag == 1) {
        int on = 1;
        char* gm = DAT_006fd868;
        FUN_00559d08(FUN_00501e7c(*(int*)(gm + *(int*)(gm + 0x508) * 24 + 0x430)), on);
    }
    Gb4815c0* gb = DAT_006fced8;
    gb->flag44 = 1;
    FUN_0047fdc8(o);
}
struct G3f4 { int m0; int m4; int m8; };
struct O3f4 { char p0[0xe4]; void* slot[(0x1024 - 0xe4) / 4]; int cur; };
extern "C" G3f4 DAT_006fbedc;
extern "C" int FUN_005918ac(void* p);
extern "C" void FUN_0042fae8(void* p);

// --- 0x4863F4: advance cursor +0x1024 by up to n (capped at the global range), loading each slot
extern "C" bool FUN_004863f4(O3f4* o, int n) {
    int i = o->cur;
    int lim = DAT_006fbedc.m4 + DAT_006fbedc.m8;
    int end = i + n;
    if (IdR(end) >= lim) end = lim;
    for (; i < end; i++) {
        if (!FUN_005918ac(o->slot[i])) return false;
        FUN_0042fae8(o->slot[i]);
    }
    o->cur = end;
    int rv = true;
    return rv;
}
struct Cd4af { u8 p0[0x3bf8]; int x3bf8; };
struct Ent4af { int type; int tgt; int p8; };
struct Ob4af { u8 p0[0x2f0c]; Ent4af e[2]; };
extern "C" Cd4af** FUN_0049b528(int* count);
extern "C" int FUN_001121f0(Cd4af* p);
extern "C" float FUN_004aebb0(Cd4af* p);
extern "C" float FUN_004ae488(Cd4af* p);

// --- 0x48AFB4: true if a pending entry targets another object than the best candidate
extern "C" int FUN_0048afb4(Ob4af* o, int target) {
    float zero = 0.0f;
    for (int i = 0; i < 2; i++) {
        if (o->e[i].type == 3) {
            if (o->e[i].tgt == 0) { int rv = 0; return rv; }
            if (o->e[i].tgt != target) { u8 rv = 0; return rv; }
            float best = zero;
            Cd4af* pick = 0;
            int cnt;
            Cd4af** arr = FUN_0049b528(&cnt);
            for (int k = 0; k < cnt; k++) {
                if (arr[k] && FUN_001121f0(arr[k])) {
                    float a = FUN_004aebb0(arr[k]);
                    float b = FUN_004ae488(arr[k]);
                    if (a > zero && b > best) {
                        best = b;
                        pick = arr[k];
                    }
                }
            }
            if (pick && pick->x3bf8 != target) { int rv = 1; return rv; }
        }
    }
    return 0;
}
