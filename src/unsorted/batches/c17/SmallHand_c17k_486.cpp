// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
typedef signed char s8;
struct R8 {
    int a, b;
};
struct Ts {
    char bin[0x10];
    char tex[0x14];
    char mot[0x10];
    char fnt[0x10];
    char txs[0x10];
    char mdl[0x10];
    char x64[4];
};
struct O {
    Ts* t;
    int arg;
    char p[0xc];
    int x14;
    const char* dir;
    char p1[0xc];
    s8 kind;
    char p2[7];
    const char* file[0x280];
};
extern "C" void* FUN_0013680c(void*, const char*, int, int);
extern "C" void FUN_003fd530(O*, void*);
extern "C" int FUN_003005e4(const char*);
extern "C" int FUN_003fa694(O*, char*, const char*);
extern "C" int FUN_00303144(const char*, const char*);
extern "C" void FUN_0039c444(void*, const char*, int, int);
extern "C" int FUN_0059598c(Ts*, const char*, R8*);
static inline void P1(O* o, void* d, const char* s, int a) { int k = o->kind;
    void* t = d;
    FUN_0039c444(t, s, a, k);
}
static inline void P1E(O* o, void* d, const char* s, int a) { int k = o->kind;
    void* t = d;
    FUN_0039c444(t, s, a, k); }

// --- 0x3FD6E0: loads a layout file and all resource files it names (layouts, textures, motions, fonts, texture sets, models), sorted by file ending
extern "C" void FUN_003fd6e0(O* o, const char* dir, const char* name, Ts* t, int arg, int x) {
    char path[0x100];
    o->t = t;
    o->arg = arg;
    o->x14 = x;
    o->dir = dir;
    sprintf((char*)(path), "%s%s", dir, name);
    Ts* bs = o->t;
    void* d = FUN_0013680c(bs->x64, path, o->arg, o->kind);
    if (!d) return;
    FUN_003fd530(o, d);
    for (int i = 0; o->file[i]; i++) {
        char full[0x100];
        int n = FUN_003005e4(o->file[i]);
        const char* e = o->file[i] + (n - 1);
        while (*e != '.' && n > 0) { n--;
            e--; }
        if (!FUN_003fa694(o, full, o->file[i])) continue;
        if (FUN_00303144(e, ".bin") == 0) P1(o, t->bin, full, arg);
        else if (FUN_00303144(e, ".jtex") == 0) { R8 r; if (!FUN_0059598c(o->t, o->file[i], &r)) P1(o, t->tex, full, arg); }
        else if (FUN_00303144(e, ".jmot") == 0) P1(o, t->mot, full, arg);
        else if (FUN_00303144(e, ".jfnt") == 0) P1(o, t->fnt, full, arg);
        else if (FUN_00303144(e, ".jtxs") == 0) P1(o, t->txs, full, arg);
        else if (FUN_00303144(e, ".jmdl") == 0) P1E(o, t->mdl, full, arg);
    }
}
typedef unsigned short u16;
extern const u16 DAT_00616f3c[], DAT_00616f2c[];
extern const u16* DAT_0071ff80;
extern const u16* DAT_0071ff78;
extern "C" int FUN_0057bfd8(u16*, int, int, int);
extern "C" void FUN_00100914(u16*, const u16*);
struct H {
    u16 id;
};
static inline int Nm(u16* buf, int rem, int c, const H* h) {
    const u16* s;
    if (c) s = DAT_0071ff80;
    else s = DAT_0071ff78;
    int k = h->id + 100;
    return swprintf((wchar_t*)(buf), rem, (const wchar_t*)(DAT_00616f2c), k, s);
}
static inline int Al(const H* h, int c, u16* buf, int cap, int a) { int n = FUN_0057bfd8(buf, cap, a, c);
    FUN_00100914(buf + n, DAT_00616f3c);
    n++; return Nm(buf + n, cap - n, c, h) + n; }

// --- 0x57B194: builds a path of the form folder/NNNname in 16 bit text, with the number of the record plus 100, returns its length
extern "C" int FUN_0057b194(u16* buf, int cap, int a, const H* h, int c) {
    return Al(h, c, buf, cap, a);
}
