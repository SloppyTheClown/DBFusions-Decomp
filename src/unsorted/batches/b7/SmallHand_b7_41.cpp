// armcc: 4.1
// Small game functions matched by hand (hand batch 7, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;

struct Sub381FC0 { char pad[0x1a9]; u8 m1a9; };

struct Ent381FC0 { char pad[0x34]; Sub381FC0* p; char pad2[0x6c - 0x38]; };

struct Obj381FC0 { Ent381FC0 ents[16]; };

extern "C" int DAT_006fe914;

extern "C" void FUN_00381fc0(Obj381FC0* o, unsigned i) {
    if (i < 16) {
        DAT_006fe914 = 0;
        Sub381FC0* s = o->ents[i].p;
        if (s) s->m1a9 = 4;
    }
}

extern "C" void* DAT_006fced8;

extern "C" void* DAT_006fcdf4;

extern "C" void FUN_00136cc0(void*, int arg1);

extern "C" void FUN_0045d08c(void*, int);

extern "C" void FUN_003b4044(void* o, int a) {
    if (DAT_006fced8 && DAT_006fcdf4) {
        FUN_00136cc0(DAT_006fcdf4, a);
        FUN_0045d08c(DAT_006fced8, a);
    }
}

extern "C" int FUN_00408828(int x, int a, int b) {
    int lo = a, hi = b;
    if (a > b) { lo = b; hi = a; }
    int r = hi - lo;
    return ((x - lo) % r + r) % r + lo;
}

extern "C" char DAT_00750d80[];

extern "C" void FUN_00481a70(void*);

extern "C" void FUN_0048029c(void*, int);

extern "C" int FUN_004cb4b8(void* o, int a) {
    if (a == 0) {
        FUN_00481a70(o);
        DAT_00750d80[0x1c] = 1;
        FUN_0048029c(o, 0);
    }
    return 0;
}

struct O5784A0 { char pad[0xf]; u8 mf; int arr[8]; };

extern "C" void FUN_005784a0(O5784A0* o, int i, int a) { o->mf |= 1 << i; o->arr[i] = a; }

extern "C" long long FUN_0057a658(void*, int);

extern "C" void FUN_0057cb08(void*, long long, int, int);

extern "C" void FUN_0057b424(void* a, int b, int c) { FUN_0057cb08(a, FUN_0057a658(a, c), b, c); }

extern "C" int FUN_00585778(void*, void*);

extern "C" bool FUN_005865d4(char* a, char* b) { return FUN_00585778(a + 4, b + 4) && FUN_00585778(a + 0x2c, b + 0x2c); }

struct NodeHolder { char pad[8]; SceneNode* root; };

struct HasNodeHolder { int m0; NodeHolder* holder; };

struct Flag214 { char pad[0x214]; u8 bit0 : 1; u8 rest : 7; };

extern "C" void FUN_003cf1c8(HasNodeHolder* o, bool b) {
    SceneNode* n = FindSceneNode(o->holder->root, 0xa5d7bff4);
    if (!n) return;
    n = FindSceneNode(n, 0x16dd9ce5);
    if (!n) return;
    ((Flag214*)n)->bit0 = b;
}

extern "C" int FUN_005987f0(void*);

struct O5992 { char p[0x14]; char m14[8]; char m1c[0xc]; unsigned m28; };

extern "C" bool FUN_005992c4(O5992* o) {
    if (o->m28 & 1) {
        if (FUN_005987f0(o->m14) || FUN_005987f0(o->m1c)) return false;
    }
    return true;
}

typedef unsigned short u16;

struct H598 { u16 m0, m2, m4, m6, m8; };

extern "C" bool FUN_00598f40(H598* h) {
    unsigned id = h->m0 & 0x3ff;
    if (id) {
        if (id - 1 >= 1000 || h->m2 > h->m6) return false;
        if (h->m4 <= h->m8) return true;
        return false;
    }
    return true;
}
