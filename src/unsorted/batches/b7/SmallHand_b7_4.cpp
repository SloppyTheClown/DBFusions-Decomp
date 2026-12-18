// Small game functions matched by hand (hand batch 7, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;

// 0x75beb734: message id hash (literal at 0x380684)
struct O380 { char pad[0xe08]; u8 me08; char p0[0xe14 - 0xe09]; int me14; char p1[0xe2c - 0xe18]; void* me2c; };

extern "C" void FUN_003f4580(O380*, unsigned);

extern "C" void FUN_001257f4(void*, int, int);

extern "C" void FUN_003f49f0(O380*, int);

extern "C" void FUN_00380630(O380* o, unsigned id) {
    FUN_003f4580(o, id);
    if (id == 0x75beb734u && o->me08) {
        FUN_001257f4(o->me2c, 0xd, 0);
        o->me14 = 1;
        FUN_003f49f0(o, 0);
    }
}

extern "C" void* DAT_006fd72c;

extern "C" char* DAT_006fdc08;

extern "C" void FUN_00461e58(void*, int);

extern "C" int FUN_00594ab4(void*);

extern "C" void FUN_004f5bb8(void*, int);

extern "C" void FUN_003f2948(void*, int, int);

// 2000 (0x7d0): id passed to both calls (retail immediate)
extern "C" void FUN_003bc48c(void* o) {
    FUN_00461e58(DAT_006fd72c, 2000);
    if (FUN_00594ab4(DAT_006fdc08 + 4)) FUN_004f5bb8(DAT_006fdc08 + 4, 2000);
    FUN_003f2948(o, -1, 1);
}

struct VX {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual bool v38();
};

extern "C" VX* FUN_00478878(void*);

struct O4B9 { char pad[0x50c]; void* m50c; };

extern "C" bool FUN_004b9f08(O4B9* o) {
    VX* p = FUN_00478878(o->m50c);
    if (p && !p->v38()) { void* q = FUN_00478878(p); if (o->m50c != q) return true; }
    return false;
}

// 0x218: hash slot size (index * 0x218 via add/lsl in retail)
struct Slot218 { char pad[0xc]; unsigned key; void* m10; char p[4]; char m18[0x218 - 0x18]; };

struct O55D { char pad[0xe04]; Slot218* slots; unsigned n; };

extern "C" void* FUN_0055ece4(O55D* o, unsigned key) {
    if (!key) return 0;
    unsigned i = (o->n - 1) & key;
    if (o->slots[i].key == key) return o->slots[i].m18;
    return 0;
}

// 0x228: size of one party/slot record (index * 69 * 8 in retail)
struct E228 { int m0; void* m4; void* m8; char p[0x20 - 0xc]; u8 m20; char q[0x228 - 0x21]; };

extern "C" char* DAT_006fd854;

struct R12A { int m0, m4; E228* m8; };

extern "C" R12A* FUN_0012abf0(void*, unsigned, int);

struct O591 { E228* m0; E228 arr[7]; char pad[4]; unsigned mf20; };

extern "C" int FUN_00590e88(O591* o) {
    char* base = DAT_006fd854;
    R12A* r = FUN_0012abf0(base + 0x594, 0x04b8ea06u, 0);
    E228* e = &r->m8[o->mf20];
    return e->m20 & 1;
}
