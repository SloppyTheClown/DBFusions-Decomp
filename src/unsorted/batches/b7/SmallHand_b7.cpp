// Small game functions matched by hand (hand batch 7, Opus, 2026-12-07).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "game/character_limit.h"
extern "C" void FUN_003eca94(int, int);

extern "C" void FUN_00380270(char*, int);

extern "C" void FUN_00380240(char* o, int a) {
    int v = *(int*)(o + 0x52d0);
    if (v != -1) FUN_003eca94(2, v);
    FUN_00380270(o, a);
}

struct Obj380D28 { char pad[0x14]; int m14; };

extern "C" int FUN_0058eee0(int, int);

extern "C" void FUN_00380d28(Obj380D28* o, int* ids) {
    for (unsigned i = 0; i < CHARACTER_LIMIT; i++) {
        if (ids[i] != -1 && FUN_0058eee0(o->m14, ids[i]) == 0) ids[i] = -1;
    }
}

extern "C" void FUN_00381a38(void* o, int* ids) {
    for (int i = 0; i < CHARACTER_LIMIT; i++) {
        if (ids[i] == 1) ids[i] = -1;
    }
}

extern "C" void FUN_00381f4c(void* o, int* ids) {
    for (int i = 0; i < CHARACTER_LIMIT; i++) ids[i] = i;
}

extern "C" void FUN_00381398(void*, int, int, int, int);

extern "C" void FUN_00382190(void*, int);

extern "C" void FUN_0038216c(void* o, int a, int b, int c, int d) {
    FUN_00381398(o, a, b, c, d);
    FUN_00382190(o, 1);
}

typedef unsigned char u8;

extern "C" void FUN_00384398(char* o, u8 b, int n, int m) {
    char* p = o + 0x29688;
    p[4] = b;
    *(int*)(p + 8) = m;
    *(int*)(p + 12) = n;
    *(int*)(p + 16) = -1;
}

struct Sub384C18 { char pad[0xac]; int mac; };

extern "C" char* DAT_006fcb78;

struct Obj384C18 { char pad[0x20]; int m20; };

extern "C" void FUN_00384c18(Obj384C18* o) {
    Sub384C18* s = *(Sub384C18**)(DAT_006fcb78 + 0x177c);
    if (s) o->m20 = s->mac;
}

extern "C" void FUN_003f3494(void*);

extern "C" void FUN_003a241c(void*);

extern "C" void FUN_00389198(void*);

extern "C" void FUN_00389174(char* o) { FUN_003f3494(o); FUN_003a241c(o + 0x88); FUN_00389198(o + 0x473c); }

extern "C" void FUN_0010cb48(void*, void*);

extern "C" void* DAT_006fef00;

struct Obj38A398 { char pad[0x3e4]; void* m3e4; };

extern "C" void FUN_0038a398(Obj38A398* o) {
    if (o->m3e4) {
        FUN_0010cb48(DAT_006fef00, o->m3e4);
        o->m3e4 = 0;
    }
}

extern "C" int FUN_001188b0(void*, void*);

extern "C" int FUN_003906f8(void*);

extern "C" bool FUN_0038ac68(Obj38A398* o) {
    if (FUN_001188b0(DAT_006fef00, o->m3e4) == 0) return false;
    if (FUN_003906f8((char*)o + 0x44c) == 0) return false;
    return true;
}

extern "C" char* FUN_0039072c(void*);

extern "C" void* FUN_0038ad18(Obj38A398* o) {
    if (o->m3e4) {
        FUN_0010cb48(DAT_006fef00, o->m3e4);
        o->m3e4 = 0;
    }
    return FUN_0039072c((char*)o + 0x44c) - 0x44c;
}

struct Obj38B148 { char pad[0x18]; u8 m18; };

extern "C" bool FUN_0038b148(Obj38B148* o) {
    u8 v = o->m18;
    if (v == 1 || v == 2 || v == 3) return false;
    return true;
}

extern "C" void* DAT_006fd720;

extern "C" void FUN_00451c4c(void*, int, int);

extern "C" void FUN_0038c228(char* o) {
    void* g = DAT_006fd720;
    for (unsigned i = 0; i < 5; i++) FUN_00451c4c(g, i, ((int*)(o + 0x4828))[i]);
}

extern "C" void* FUN_00522a3c(void*, void*, int);

extern "C" void* FUN_0038f0c0(char* o, int i) {
    void** e = (void**)(o + i * 4);
    void* g = DAT_006fef00;
    if (e[0x84 / 4] == 0 && e[0x2c / 4] != 0) e[0x84 / 4] = FUN_00522a3c(g, e[0x2c / 4], 0);
    return e[0x84 / 4];
}

extern "C" void FUN_003f4580(void*);

struct Obj3922A8 { virtual void f0(); virtual void f4(); virtual void f8(); virtual void fc(); };

extern "C" void FUN_003922a8(char* o) {
    FUN_003f4580(o);
    Obj3922A8* p = *(Obj3922A8**)(o + 0x558);
    if (p) p->fc();
}

extern "C" void FUN_0039c93c(void*);

extern "C" void FUN_0039c8fc(char* o) {
    FUN_0039c93c(o); FUN_0039c93c(o + 0x10); FUN_0039c93c(o + 0x24); FUN_0039c93c(o + 0x34);
    FUN_0039c93c(o + 0x44); FUN_0039c93c(o + 0x54); FUN_0039c93c(o + 0x64);
}

struct Obj39D640 { int m0; int** m4; u8 m8; u8 m9; u8 ma; };

extern "C" void* FUN_0013cc5c(void*, unsigned, void*);

extern "C" void FUN_001257f4(void*, int, int);

extern "C" void FUN_0039d640(Obj39D640* o) {
    if (o->ma == 0) {
        o->ma = 1;
        char* n = (char*)o->m4[2];
        FUN_001257f4(FUN_0013cc5c(n, 0x11e8284b, *(void**)(n + 0x64)), 10, 0);
    }
}

extern "C" void FUN_0039d680(Obj39D640* o) {
    if (o->m8 == 0) {
        o->m8 = 1;
        char* n = (char*)o->m4[2];
        FUN_001257f4(FUN_0013cc5c(n, 0xfba9c415, *(void**)(n + 0x64)), 10, 0);
    }
}

struct Obj3A7100 { char pad[0x740]; u8 m740; char pad2[3]; void* m744; int m748; };

extern "C" void FUN_003a7100(Obj3A7100* o, int a, int b) {
    o->m748 = a;
    if (o->m744 && b == 0) {
        FUN_001257f4(o->m744, 0xd, 0);
        o->m740 = 1;
    }
}

extern "C" void FUN_003ac9fc(void*, int);

extern "C" void FUN_003ac8b8(void*, int, int);

extern "C" void FUN_003ac890(void* o, int a) { FUN_003ac9fc(o, 0); FUN_003ac8b8(o, 0, a); }

extern "C" void FUN_003ac9d8(char* o) { FUN_003ac9fc(o + 0x8c, 0); FUN_003ac9fc(o + 0x8c, 1); }
