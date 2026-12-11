// Small game functions matched by hand (hand batch c13h, Claude (Sonnet batches m02-m05, Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x39CA10 ---

// --- 0x5919AC: check 13 handles, return flag
extern "C" void* DAT_006fef00;

extern "C" int FUN_001188b0(void* g, void* h);

// --- 0x39CA10: any entry's handle live and flagged by mask
struct Ent39ca10 { int h; int p1; int flags; int pad[17]; };

struct Owner39ca10 { int p[2]; u32 count; Ent39ca10* arr; };

extern "C" int FUN_0039ca10(Owner39ca10* o, u32 mask) {
    void* g = DAT_006fef00;
    for (u32 i = 0; i < o->count; i++) {
        if (o->arr[i].h && (o->arr[i].flags & mask) && FUN_001188b0(g, (void*)o->arr[i].h) == 0) return 1;
    }
    return 0;
}

// --- 0x58EBBC: find list entry whose name (+6) matches
struct List58ebbc { int p[3]; u32 count; };

struct Owner58ebbc { u8 pad[0x68]; List58ebbc* list; };

extern "C" char* FUN_0012ad70(void* l, int i, int z);

extern "C" int FUN_00303144(void* a, void* b);

extern "C" char* FUN_0058ebbc(Owner58ebbc* o, void* key) {
    for (u32 i = 0; i < o->list->count; i++) {
        char* e = FUN_0012ad70(&o->list, i, 0);
        if (FUN_00303144(e + 6, key) == 0) return e;
    }
    return 0;
}

// --- 0x5919AC ---

extern "C" int FUN_005919ac(u8* o) {
    u8* a = o + 0xc00 + 0x214;
    u8* b = o + 0x1000 + 0x314;
    if (b[0x21]) {
        u32 i = 0;
        int zero = 0;
        for (; i < 13; i++) {
            void* h = *(void**)(a + 0x524 + i * 4);
            if (h && FUN_001188b0(DAT_006fef00, h) == 0) return zero;
        }
        a[0x521] = zero;
    }
    return *(s8*)(b + 0x20);
}

// --- 0x440D80: flush pending flags, release marked entries
struct Ent440d80 { void* p; int a; int b; };

struct Obj440d80 { int p0[21]; u32 count; u8 pad58[0xa58 - 0x58]; Ent440d80 ents[128]; u8 flags[0x80]; u8 dirty; };

extern "C" void FUN_004f28cc(void* p);

extern "C" void FUN_00472804(void* p);

extern "C" void FUN_00440d80(Obj440d80* o) {
    if (!o->dirty) return;
    o->dirty = 0;
    for (u32 i = 0; i < o->count; i++) {
        void* p = o->ents[i].p;
        if (p) {
            if (o->flags[i]) {
                FUN_004f28cc(p);
                FUN_00472804(p);
            }
            o->flags[i] = 0;
        }
    }
}

// --- 0x450E00: apply a call to every live entry, remember the mode byte
struct Ent450e00 { struct Item450e00* p; int a; int b; };

struct Item450e00 { u8 pad[0x190]; u8 flag; };

struct Obj450e00 { u8 pad0[0x2ac]; u32 count; u8 pad2b0[0xcb0 - 0x2b0]; Ent450e00 ents[128]; u8 pad[0x13c0 - 0xcb0 - 128 * 12]; u8 mode; };

extern "C" void FUN_004f2748(Item450e00* p);

extern "C" void FUN_00450e00(Obj450e00* o, u8 a, int b) {
    for (u32 i = 0; i < o->count; i++) {
        Item450e00* p = o->ents[i].p;
        if (p) {
            if (!b || p->flag) {
                if (a) FUN_004f28cc(p);
                else FUN_004f2748(p);
            }
        }
    }
    o->mode = a;
}

// --- 0x4C66C4 ---

extern "C" int DAT_006fbeec;

// --- 0x4C66C4: tear down a held object
class Held4c66c4 { public: virtual ~Held4c66c4(); };

struct Obj4c66c4 { Held4c66c4* held; int p4; int p8; };

extern "C" void FUN_005012f4(int p);

extern "C" int FUN_0017047c(void* p);

extern "C" int FUN_00593e40(int p);

extern "C" void FUN_00424038(int a, int b);

extern "C" void FUN_00476da8(Held4c66c4* p);

extern "C" void FUN_004c66c4(Obj4c66c4* o) {
    if (o->held) {
        if (o->p8) {
            FUN_005012f4(o->p8);
            o->p8 = 0;
        }
        int h = FUN_0017047c(o->held);
        FUN_00424038(FUN_00593e40(DAT_006fbeec), h);
        FUN_00476da8(o->held);
        if (o->held) {
            delete o->held;
            o->held = 0;
        }
    }
    o->p4 = 0;
    o->p8 = 0;
}

// --- 0x4C7618: check a hashed id against a mode
struct Obj4c7618 { u8 pad[0x110]; int mode; };

extern "C" int FUN_0058a2f4(int h);

extern "C" int FUN_004c7618(Obj4c7618* a, void* b) {
    if (a && b) {
        switch (a->mode) {
        case 0:
            return 0;
        case 1:
            if (!FUN_0058a2f4(FUN_0017047c(b))) return 0;
            return 1;
        case 2:
            if (FUN_0058a2f4(FUN_0017047c(b)) == 1) return 0;
            return 1;
        }
    }
    return 0;
}

// --- 0x3D9894 ---

struct Obj_85644 { u8 pad[0x88]; int w88; };

extern "C" int FUN_003f2f10(Obj_85644* o, u32 h);

extern "C" void FUN_003ac544(void* p, int v);

extern "C" void FUN_003ac358(void* p, u32 h);

extern "C" void FUN_003b9914(void* p, int v);

extern "C" void FUN_003ac5e0(void* p, int v);

extern "C" void FUN_003ac300(void* p, int v);

extern "C" void FUN_003b99fc(void* p, int v);

extern "C" void* FUN_00473830();

extern "C" void FUN_00302664(void* p, int v);

extern "C" void FUN_00473c24(void* p, int v);

struct Obj_d9894b { u8 pad[0x8c]; u8 a8c[12]; int w98; int w9c; u8 pa0[4]; u8 ba4; };

extern "C" void FUN_003d9894(Obj_d9894b* o) {
    FUN_003ac544(o->a8c, FUN_003f2f10((Obj_85644*)o, 0xf8731d06));
    o->w9c = FUN_003f2f10((Obj_85644*)o, 0x895f72a4);
    FUN_003ac358(o->a8c, 0x5d0e33ba);
    FUN_003b9914(&o->w98, 0);
    FUN_003ac5e0(o->a8c, 0);
    FUN_003ac300(o->a8c, 0);
    FUN_003b99fc(&o->w98, 0);
    FUN_00473c24(FUN_00473830(), 1);
    FUN_00302664(FUN_00473830(), 1);
    o->ba4 = 1;
}

// --- 0x3EA518: loop over w*h items
struct Obj_ea518 { u8 pad[0x3f4]; u32 w; u32 h; };

struct Item_ea518 { u8 pad[0x64]; int w64; };

extern "C" int DAT_006fe9b8;

extern "C" Item_ea518* FUN_0013c9dc(Obj_ea518* o, u32 i);

extern "C" Item_ea518* FUN_0054cd88(Item_ea518* it, int a, int b);

extern "C" void FUN_0013cc0c(Item_ea518* it, int v, int a, int b, int c);

extern "C" void FUN_005415b8(Item_ea518* it);

extern "C" void FUN_003ea518(Obj_ea518* o, int* arr, u32 n) {
    u32 i = 0;
    u32 total = o->w * o->h;
    if (total != 0) {
        do {
            Item_ea518* it = FUN_0013c9dc(o, i);
            it = FUN_0054cd88(it, 0xc, it->w64);
            if (i < n) {
                FUN_0013cc0c(it, arr[i], 1, 0, DAT_006fe9b8);
            } else {
                FUN_005415b8(it);
            }
            i++;
        } while (i < total);
    }
}

// --- 0x56D05C ---

extern "C" void FUN_00109d98(void* p);

// --- 0x56D05C: shut down a global object
struct Glob_6d05c { u8 pad[0x20]; u8 sub[0x1c]; u8 b3c; u8 b3d; };

struct Pair_6d05c { Glob_6d05c* a; void* b; };

extern "C" Pair_6d05c DAT_006fe97c;

extern "C" int FUN_0013ea6c(void* p);

extern "C" void FUN_0013e9a0(int ms);

extern "C" void FUN_0013eac0(void* p);

extern "C" void FUN_00182cc4(void* p);

extern "C" void FUN_001570d0(void* b, void* a);

extern "C" void FUN_0056d05c() {
    Pair_6d05c* g = &DAT_006fe97c;
    Glob_6d05c* r = g->a;
    Glob_6d05c* s = r;
    if (r->b3c) {
        s->b3d = 1;
        while (FUN_0013ea6c(s->sub)) {
            FUN_0013e9a0(10);
        }
        FUN_0013eac0(s->sub);
        s->b3c = 0;
    }
    FUN_00182cc4(r);
    FUN_00109d98(r);
    FUN_001570d0(g->b, g->a);
    g->a = 0;
    g->b = 0;
}

// --- 0x54F4A4: check three optional sub-objects
struct Obj_54f4a4 { u8 pad[0x218]; int w218; u8 p21c[4]; int w220; u8 p224[4]; int w228; };

extern "C" int FUN_00539b90(Obj_54f4a4* o);

extern "C" int FUN_001258e0(int a, int b, int c);

extern "C" int FUN_0054f4a4(Obj_54f4a4* o, int a, int b) {
    if (FUN_00539b90(o) == 0) {
        return 0;
    }
    if (o->w218 != 0) {
        if (FUN_001258e0(o->w218, a, b) == 0) {
            return 0;
        }
    }
    if (o->w220 != 0) {
        if (FUN_001258e0(o->w220, a, b) == 0) {
            return 0;
        }
    }
    if (o->w228 != 0) {
        if (FUN_001258e0(o->w228, a, b) == 0) {
            return 0;
        }
    }
    return 1;
}

// --- 0x58E15C: count entries matching a key (0x1ff = total)
struct Obj_58e15c { u8 pad[0x184]; u32 w184; u8 p188[0x460 - 0x188]; char* p460; u32 w464; };

extern "C" int FUN_0058cb2c(Obj_58e15c* o, char* e, int k);

extern "C" u32 FUN_0058e15c(Obj_58e15c* o, int k) {
    if (k == 0x1ff) {
        return o->w464 + o->w184;
    }
    u32 count = 0;
    u32 i = 0;
    for (; i < o->w464; i++) {
        if (o->w184 > i) {
            count++;
        } else {
            if (FUN_0058cb2c(o, o->p460 + 0x26 + (i - o->w184) * 0x30, k) != 0) {
                count++;
            }
        }
    }
    return count;
}

// --- 0x40CA54 ---

extern "C" int FUN_00591728(void* p);

extern "C" int* FUN_0059175c(void* p);

extern "C" void FUN_0040cac8(void* o, int v);

extern "C" void FUN_0042e6c8(void* p, int v);

struct Sl40ca54 { u16 v; };

struct Ow40ca54 { u8 p0[0xc2]; Sl40ca54 sl[4]; u8 p1[6]; u8 q[7]; u8 cnt; };

extern "C" void FUN_0040ca54(Ow40ca54* o) {
    for (u32 i = 0; i < o->cnt; i++) {
        if (FUN_00591728(&o->sl[i])) {
            FUN_0040cac8(o, FUN_0059175c(&o->sl[i])[2]);
        }
        FUN_0042e6c8(&o->sl[i], 0);
        o->q[i] = 0;
    }
    o->cnt = 0;
}

// --- 0x5767CC ---

typedef unsigned long long u64; typedef long long s64;

struct S8_5767cc { s64 v; };

extern "C" S8_5767cc FUN_005768dc(void);

extern "C" S8_5767cc FUN_00576844(void);

extern "C" void FUN_005767cc(s64* res, s64 v) {
    if (v < FUN_005768dc().v) {
        *res = FUN_005768dc().v;
        return;
    }
    if (FUN_00576844().v >= v) {
        *res = v;
        return;
    }
    *res = FUN_00576844().v;
}

// --- 0x38618C ---

extern "C" void FUN_00177ff8(void* d, void* s, int n);

extern "C" void* FUN_0041ece8(void* p);

extern "C" void FUN_0041ecf8(void* a, void* b);

extern "C" void* FUN_003033b8(void* p);

struct VT38618c_ { void* f0; void (*f1)(void*); };

struct Obj38618c_ { VT38618c_* vt; };

extern "C" void FUN_0038618c(u8* o, u8* s) {
    *(int*)(o + 0x14) = *(int*)s;
    FUN_00177ff8(o + 0x18, s + 4, 0x2e0);
    if (*(void**)(o + 0x10)) {
        FUN_003033b8(*(void**)(o + 0x10));
        if (*(Obj38618c_**)(o + 0x10)) {
            Obj38618c_* p = *(Obj38618c_**)(o + 0x10);
            p->vt->f1(p);
        }
    }
    *(void**)(o + 0x10) = *(void**)(s + 0x2e4);
    if (*(void**)(o + 0x2fc)) {
        void* m = FUN_0041ece8(*(void**)(o + 0x2fc));
        FUN_0041ecf8(m, *(void**)(o + 0x2fc));
    }
    *(void**)(o + 0x2fc) = *(void**)(s + 0x2e8);
}

// --- 0x3D2798 ---

struct Mgr2798 { u8 pad[0x34c]; u8 flag34c; u8 p34d[7]; int w354; };

struct Obj2798 { int pad[6]; int w18; };

extern "C" Mgr2798* DAT_006fced8;

extern "C" int DAT_006fd72c;

extern "C" char* DAT_006fdc08;

extern "C" void FUN_003f4580(Obj2798* o);

extern "C" void FUN_00370ca0(int a);

extern "C" void FUN_00461e58(int a, int b);

extern "C" int FUN_00594ab4(char* p);

extern "C" void FUN_004f5bb8(char* p, int b);

extern "C" void FUN_003f2948(Obj2798* o, int a, int b);

extern "C" void FUN_003d2798(Obj2798* o) {
    FUN_003f4580(o);
    Mgr2798** m = &DAT_006fced8;
    if (*m != 0 && (*m)->flag34c) {
        FUN_00370ca0(o->w18);
        Mgr2798* t = *m;
        t->w354 = 0;
    }
    FUN_00461e58(DAT_006fd72c, 0x7d0);
    char** q = &DAT_006fdc08;
    if (FUN_00594ab4(*q + 4)) {
        FUN_004f5bb8(*q + 4, 0x7d0);
    }
    FUN_003f2948(o, -1, 1);
}

// --- 0x4047F4 ---

struct Obj_047f4 { u8 pad[0x40]; char* p40; u32 w44; };

extern "C" void* DAT_006fcea0;

extern "C" int FUN_0041b474(void* g, u32 i);

extern "C" int FUN_00422ef0(int p);

extern "C" int FUN_00591554(int a, int b);

extern "C" void FUN_0041b544(void* g, u32 i);

extern "C" void FUN_004047f4(Obj_047f4* o) {
    if (o->p40 != 0) {
        for (u32 i = 1; i < 5 && i < o->w44; i++) {
            int n = FUN_0041b474(DAT_006fcea0, i);
            if (*(int*)(o->p40 + 12 + n * 56) == 0 || FUN_00591554(FUN_00422ef0(*(int*)(o->p40 + 12 + n * 56)), *(int*)(o->p40 + 12 + n * 56)) != 0) {
                FUN_0041b544(DAT_006fcea0, i);
            }
        }
    }
}

// --- 0x3E1454 ---

struct Inner3e1454 { u8 pad[0x170]; u8 flags; };

struct Mid3e1454 { int p0; int p4; Inner3e1454* in; };

struct Sel3e1454 { int p0; Mid3e1454* mid; };

struct Aux3e1454 { int p0; int p4; int p8; u8 b0c; };

struct Obj3e1454 { int p0; int p4; Aux3e1454* aux; int pc[2]; Sel3e1454* sel14; Sel3e1454* sel18; };

extern "C" int FUN_0035ef9c(Mid3e1454* m);

extern "C" int FUN_003e1454(Obj3e1454* o) {
    Sel3e1454* s;
    if (o->aux && o->aux->b0c) {
        s = o->sel18;
        if (FUN_0035ef9c(s->mid)) return 1;
    } else {
        s = o->sel14;
        if (FUN_0035ef9c(s->mid)) return 1;
        if (s->mid->in->flags & 1) return 0;
        return 1;
    }
    if (s->mid->in->flags & 1) return 0;
    return 1;
}
