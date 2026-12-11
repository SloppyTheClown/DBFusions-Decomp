// Small game functions matched by hand (hand batch c13u, Claude (Sonnet hand batches o02/o04-o07, assembled by Opus), 2026-12-10).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3B6170: show/hide two groups of widgets (3 pairs) depending on a flag, then a tail call
struct VtW6170 { void* pad[14]; void (*setVisible)(void* w, int on); };

struct W6170 { VtW6170* vt; };

struct Obj6170 { u8 pad[0x3c]; void* a3c; void* a40; W6170* a44; W6170* arr48[3]; W6170* arr54[3]; void* a60; void* a64; u8 pad2[0x5c]; W6170* ac4; };

extern "C" void FUN_0013cf90(void* o, int v);

extern "C" void FUN_001257f4(void* o, int a, int b);

extern "C" void FUN_003b6170(Obj6170* o, int flag) {
    FUN_0013cf90(o->a3c, 0);
    FUN_0013cf90(o->a40, 0);
    if (flag) {
        o->a44->vt->setVisible(o->a44, 1);
        for (int i = 0; i < 3; i++) {
            o->arr48[i]->vt->setVisible(o->arr48[i], 1);
            o->arr54[i]->vt->setVisible(o->arr54[i], 0);
        }
        FUN_001257f4(o->a60, 0xa, 0);
    } else {
        o->a44->vt->setVisible(o->a44, 0);
        for (int i = 0; i < 3; i++) {
            o->arr48[i]->vt->setVisible(o->arr48[i], 0);
            o->arr54[i]->vt->setVisible(o->arr54[i], 1);
        }
        FUN_001257f4(o->a64, 0xa, 0);
    }
    o->ac4->vt->setVisible(o->ac4, 0);
}

// --- 0x41A2B8: release all per-slot objects, then clear the slot count
struct Slot2b8 { u8 pad[0x50]; void* a50; void* a54; void* a58; void* a5c; u8 pad2[0x1c]; void* a7c; u8 pad3[4]; void* a84; u8 pad4[0x1c]; };

struct VtO2b8 { void* pad; void (*release)(void* o); };

struct ObjV2b8 { VtO2b8* vt; };

extern "C" void* DAT_006fef00;

extern "C" void* FUN_005392a4(void* p);

extern "C" void FUN_0010cb48(void* g, void* p);

extern "C" void FUN_0041a2b8(char* o) {
    for (u32 i = 0; i < *(u32*)(o + 0x4c); i++) {
        ObjV2b8* ob = *(ObjV2b8**)(o + 0x208 + i * 4);
        if (ob) {
            ob->vt->release(ob);
            *(ObjV2b8**)(o + 0x208 + i * 4) = 0;
        }
        Slot2b8* s = (Slot2b8*)(o + i * 88);
        if (s->a7c) {
            ::operator delete(FUN_005392a4(s->a7c));
            s->a7c = 0;
        }
        if (s->a84) {
            ::operator delete(s->a84);
            s->a84 = 0;
        }
        if (s->a50) { FUN_0010cb48(DAT_006fef00, s->a50); s->a50 = 0; }
        if (s->a54) { FUN_0010cb48(DAT_006fef00, s->a54); s->a54 = 0; }
        if (s->a5c) { FUN_0010cb48(DAT_006fef00, s->a5c); s->a5c = 0; }
        if (s->a58) { FUN_0010cb48(DAT_006fef00, s->a58); s->a58 = 0; }
    }
    int v224 = *(int*)(o + 0x224);
    *(u32*)(o + 0x4c) = 0;
    if (v224) *(int*)(o + 0x224) = 0;
}

// --- 0x481BAC ---

// Global slot manager type, from the unmatched 0x415DDC; 0x481BAC reads DAT_006fced8 through a cast.
struct Mgr5ddc { u8 pad[0x72c]; u8 f72c; u8 p72d[3]; int v730; };

extern "C" Mgr5ddc* DAT_006fced8;

extern "C" int FUN_001188b0(void* g, void* p);

// --- 0x481BAC: true when the game objects are ready and all slot resources 0xd..0x25 are loaded
struct VtG1bac { void* p0; void* p1; void (*f8)(void* self); };

struct ObjG1bac { VtG1bac* vt; u8 pad[0x17c]; u8 b180; };

struct ObjB1bac { u8 pad[0xcc]; u8 bcc; };

struct ObjC1bac { u8 pad[0x2a]; u8 b2a; };

extern "C" ObjG1bac* DAT_006fd810;

extern "C" ObjB1bac* DAT_006fbcdc;

extern "C" void* DAT_006fc118;

extern "C" void FUN_0049347c(void* p);

extern "C" int FUN_00590b64(int v);

extern "C" int FUN_004ea5f0(void* p);

extern "C" int FUN_00593de4(int v);

struct Sub1bac { u8 pad[0x2c]; void* arr[0xdd]; int a3a0; u8 pad2[0x30]; int a3d4; };

struct Obj1bac { u8 pad[0x1000]; Sub1bac sub; u8 pad2[0x1aa8]; int a2e80; };

extern "C" int FUN_003b527c(int v);

extern "C" int FUN_00481bac(Obj1bac* o) {
    if (DAT_006fd810->b180 == 0) {
        DAT_006fd810->vt->f8(DAT_006fd810);
        return 0;
    }
    if (DAT_006fbcdc->bcc == 0) {
        FUN_0049347c(DAT_006fbcdc);
        return 0;
    }
    void* g = DAT_006fef00;
    for (int i = 0xd; i < 0x26; i++) {
        void* p = o->sub.arr[i];
        if (p) { if (FUN_001188b0(g, p) == 0) return 0; }
    }
    if (FUN_00590b64(o->sub.a3a0) == 0) return 0;
    if (FUN_003b527c(o->sub.a3d4) == 0) return 0;
    if (FUN_004ea5f0(DAT_006fc118) == 0) return 0;
    if (FUN_00593de4(o->a2e80) == 0) return 0;
    return ((ObjC1bac*)DAT_006fced8)->b2a != 0;
}

// --- 0x4AC66C: if the global has a second pointer, pass it and pointer+4 on
struct Gl2c66c { int p0; char* p4; };

extern "C" Gl2c66c DAT_006fbf00;

extern "C" void FUN_004ac020(char* a, char* b);

extern "C" void FUN_004ac66c() {
    char* p = DAT_006fbf00.p4;
    if (p) {
        FUN_004ac020(p, p + 4);
    }
}

// --- 0x58E350: find the n-th entry (0xa8 bytes) in an inline array followed by an external array; key 0x1ff = plain index
struct Ent8e350 { u8 p0[0x9c]; u8 f9c[12]; };

struct Ob8e350 { u8 p0[0x3a4]; Ent8e350 arr[1]; u32 cnt; u8 p450[0x30]; Ent8e350* ext; u32 extCnt; };

extern "C" int FUN_0058cb2c(void* o, void* e, int key);

extern "C" Ent8e350* FUN_0058e350(Ob8e350* o, u32 n, int key) {
    if (key == 0x1ff) {
        if (n < o->cnt) {
            return &o->arr[n];
        }
        return &o->ext[n - o->cnt];
    }
    u32 i = 0;
    if (o->extCnt != -o->cnt) {
      do {
        if (i < o->cnt) {
            if (n == 0) {
                return &o->arr[i];
            }
            n--;
        } else {
            if (FUN_0058cb2c(o, o->ext[i - o->cnt].f9c, key)) {
                if (n == 0) {
                    return &o->ext[i - o->cnt];
                }
                n--;
            }
        }
        i++;
      } while (i < o->extCnt + o->cnt);
    }
    return 0;
}

// --- 0x58E538: same search on the second array pair
struct Ob8e538 { u8 p0[0x2f8]; Ent8e350 arr[1]; u32 cnt; u8 p3a4[0xd4]; Ent8e350* ext; u32 extCnt; };

extern "C" Ent8e350* FUN_0058e538(Ob8e538* o, u32 n, int key) {
    if (key == 0x1ff) {
        if (n < o->cnt) {
            return &o->arr[n];
        }
        return &o->ext[n - o->cnt];
    }
    u32 i = 0;
    if (o->extCnt != -o->cnt) {
      do {
        if (i < o->cnt) {
            if (n == 0) {
                return &o->arr[i];
            }
            n--;
        } else {
            if (FUN_0058cb2c(o, o->ext[i - o->cnt].f9c, key)) {
                if (n == 0) {
                    return &o->ext[i - o->cnt];
                }
                n--;
            }
        }
        i++;
      } while (i < o->extCnt + o->cnt);
    }
    return 0;
}

// --- 0x58E674: same search on the third array pair
struct Ob8e674 { u8 p0[0x24c]; Ent8e350 arr[1]; u32 cnt; u8 p2f8[0x178]; Ent8e350* ext; u32 extCnt; };

extern "C" Ent8e350* FUN_0058e674(Ob8e674* o, u32 n, int key) {
    if (key == 0x1ff) {
        if (n < o->cnt) {
            return &o->arr[n];
        }
        return &o->ext[n - o->cnt];
    }
    u32 i = 0;
    if (o->extCnt != -o->cnt) {
      do {
        if (i < o->cnt) {
            if (n == 0) {
                return &o->arr[i];
            }
            n--;
        } else {
            if (FUN_0058cb2c(o, o->ext[i - o->cnt].f9c, key)) {
                if (n == 0) {
                    return &o->ext[i - o->cnt];
                }
                n--;
            }
        }
        i++;
      } while (i < o->extCnt + o->cnt);
    }
    return 0;
}

// --- 0x40BFD8: constructor-like init of a record from two source records and a float
struct Src40bfd8 { int a0; int a4; int a8; int ac; int a10; int a14; int a18; int a1c; u8 p20[0x18]; int a38; };

struct Tab40bfd8 { u8 p0[0x74]; u8* a74; };

struct Obj40bfd8 { float f0; int z4[0xb8]; int a2e4[7]; int a300; int a304; int a308; int a30c; int a310; int a314; u8 b318; u8 b319; u8 p31a[2]; int a31c; u8 b320; u8 p321[0x444 - 0x321]; u8 blob[0xd8]; u8 b51c; u8 b51d; u8 b51e; u8 b51f; u8 b520; u8 b521; u8 p522[2]; int z524[13]; };

extern "C" void* memset(void* p, int c, unsigned n);

extern "C" void FUN_00177ff8(void* dst, void* src, int n);

extern "C" __softfp void FUN_0040bfd8(Obj40bfd8* o, Src40bfd8* s, int unused1, int unused2, Tab40bfd8* t, float f) {
    o->b520 = 0;
    o->b521 = 0;
    memset(o->z4, 0, 0x2e0);
    u8* src = t->a74 + s->a1c * 0xd8;
    o->f0 = f;
    FUN_00177ff8(o->blob, src, 0xd8);
    o->a2e4[0] = s->a0;
    o->a2e4[1] = s->a4;
    o->a2e4[2] = s->a8;
    o->a2e4[3] = s->ac;
    o->a2e4[4] = s->a10;
    o->a2e4[5] = s->a14;
    o->a2e4[6] = s->a18;
    o->b318 = 0;
    o->b319 = 0;
    o->a314 = s->a1c;
    o->a31c = s->a38;
    o->b320 = 0;
    o->a300 = -1;
    o->a310 = 0;
    o->a304 = -1;
    o->a308 = -1;
    o->a30c = 0;
    for (int i = 0; i < 13; i++) o->z524[i] = 0;
    o->b51c = 0;
    o->b51d = 0;
    o->b51e = 0;
    o->b51f = 0;
}

// --- 0x5177AC: rebuild the entry c from a lookup and notify the callback
struct En77ac { int p0; u8 sub[12]; int f10; };

struct O77ac { u8 p0[0x24]; u8* f24; u8 p28[0x3f - 0x28]; u8 b3f; u8 p40[0x48 - 0x40]; En77ac* f48; int* f4c; int* f50; u8 p54[4]; void (*f58)(O77ac* o, int c); };

extern "C" void FUN_005121ec(void* a, void* b, void* c);

extern "C" void FUN_0056b348(void* loc, int v);

extern "C" int FUN_00596b78(void* loc, int v, int z);

extern "C" void FUN_00509c10(void* sub);

extern "C" int FUN_00596b8c(void* loc, int v, int z, int z2);

extern "C" void FUN_00509bf8(void* sub, int v);

extern "C" void FUN_00517e64();

extern "C" void FUN_005177ac(O77ac* o, int b, int c) {
    FUN_005121ec(o->f24 + c * 0x134, 0, 0);
    if (b != -1 && o->f48 != 0) {
        u8 loc[12];
        FUN_0056b348(loc, o->f4c[o->b3f]);
        int u = o->f50[o->b3f] + b;
        if (FUN_00596b78(loc, u, 0) != 0) {
            if (o->f48[c].f10 != -1) FUN_00509c10(o->f48[c].sub);
            FUN_00509bf8(o->f48[c].sub, FUN_00596b8c(loc, u, 0, 0));
            o->f48[c].f10 = c;
            FUN_005121ec(o->f24, (void*)FUN_00517e64, &o->f48[c]);
        }
    }
    if (o->f58 != 0) o->f58(o, c);
}

// --- 0x5012CC ---

extern "C" int DAT_0077271c;

extern "C" void FUN_0055e390(void* m, void* p);

extern "C" void FUN_0055de90(void* m, void* p);

static inline void* Mgr2cc() { return &DAT_0077271c; }

extern "C" void FUN_005012cc(void* p) {
    FUN_0055e390(Mgr2cc(), p);
    FUN_0055de90(Mgr2cc(), p);
}

// --- 0x45D3DC ---

struct RootRcaec { u8 pad[0x4988]; struct Sub4988* p4988; };

struct Sub4988 { u8 pad[0x339c]; int a339c; int a33a0; int a33a4; };

extern "C" RootRcaec* DAT_006fcdf4;

extern "C" int FUN_0043aad4(void);

struct ObjD3dc { u8 pad[0x40]; u32 a40; u8 pad2[0x42]; u8 b86; };

extern "C" int DAT_005e1da0[];

extern "C" int DAT_005e1e90[];

extern "C" int FUN_0045d3dc(void* unused, ObjD3dc* ob, int x) {
    u32 v = ob->b86;
    if (v == 0) {
        if (ob->a40 == 0x34a0f741) {
            v = FUN_0043aad4() ? DAT_006fcdf4->p4988->a339c + 0xc8 : DAT_006fcdf4->p4988->a33a4 + 1;
        }
        if (v == 0) return 0;
    }
    if (v >= 0xe6) v -= 0xba;
    else if (v >= 0xdc) v -= 0xb9;
    else if (v >= 0xd2) v -= 0xb8;
    else if (v >= 0xc8) v -= 0xb7;
    if (DAT_005e1da0[v] != x) {
        if (FUN_0043aad4()) {
            Sub4988* s = DAT_006fcdf4->p4988;
            int cur = s->a33a4;
            if (cur == 0) {
                if (DAT_005e1e90[x] != s->a339c) return 0;
                if (x == 9) return 0;
                return 1;
            }
            if (DAT_005e1e90[x] != cur) return 0;
            if (x != cur + 9) return 1;
        }
        return 0;
    }
    return 1;
}
