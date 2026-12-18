// Small game functions matched by hand (hand batch c14p, Opus, 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3AD36C: release the resources of a menu page; which groups exist depends on the page kind
// (u8 at +4). FUN_005415b8 releases one handle. Each kind test reads kind into its own local:
// with o->kind read directly armcc threads the jumps between blocks, retail does not.
struct G3ad36c_a { u32 a, b, c; char p[0x20 - 0xc]; };

struct G3ad36c_b { u32 p0; u32 a, b, c; u32 p1; };

struct G3ad36c_c { u32 a, b, c; };

struct O3ad36c {
    char p0[4]; u8 kind; char p1[0x80 - 5];
    u32 m80; u32 p84; u32 m88; char p8c[0x94 - 0x8c]; u32 m94; u32 p98; u32 m9c; u32 ma0; u32 pa4; u32 ma8;
    char pac[0xb4 - 0xac]; u32 mb4; u32 mb8; u32 mbc; u32 mc0; u32 pc4;
    G3ad36c_a ga[3];   // 0xc8
    G3ad36c_b gb[12];  // 0x128
    G3ad36c_c gc[2];   // 0x218
    G3ad36c_c gd[6];   // 0x230
    u32 m278; u32 m27c;
};

extern "C" void FUN_005415b8(u32 handle);

extern "C" void FUN_003ad36c(O3ad36c* o) {
    if (o->kind != 0) {
        FUN_005415b8(o->m80);
        FUN_005415b8(o->m88);
        FUN_005415b8(o->m94);
        FUN_005415b8(o->m9c);
        FUN_005415b8(o->ma0);
        FUN_005415b8(o->ma8);
        FUN_005415b8(o->mb4);
        FUN_005415b8(o->mb8);
        FUN_005415b8(o->mbc);
        FUN_005415b8(o->mc0);
    }
    u8 k1 = o->kind;
    if (k1 != 1 && k1 != 2 && k1 != 3) {
        for (u32 i = 0; i < 3; i++) {
            FUN_005415b8(o->ga[i].a);
            FUN_005415b8(o->ga[i].b);
            FUN_005415b8(o->ga[i].c);
        }
    }
    u8 k2 = o->kind;
    if (k2 != 6 && k2 != 7 && k2 != 8) {
        for (u32 i = 0; i < 12; i++) {
            FUN_005415b8(o->gb[i].a);
            FUN_005415b8(o->gb[i].b);
            FUN_005415b8(o->gb[i].c);
        }
    }
    u8 k3 = o->kind;
    if (k3 != 4) {
        for (u32 i = 0; i < 2; i++) {
            FUN_005415b8(o->gc[i].a);
            FUN_005415b8(o->gc[i].b);
        }
    }
    u8 k4 = o->kind;
    if (k4 != 5) {
        for (u32 i = 0; i < 6; i++) {
            FUN_005415b8(o->gd[i].a);
            FUN_005415b8(o->gd[i].b);
        }
    }
    if (o->kind != 9) {
        FUN_005415b8(o->m278);
        FUN_005415b8(o->m27c);
    }
}
