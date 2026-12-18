// Small game functions matched by hand (hand batch b13o, Opus, 2026-12-09).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8;
// --- 0x56B8AC ---

// --- 0x56B8AC: day of week (0 = Sunday) for the date in o (Zeller-style, Jan/Feb count as months 13/14 of the year before)
struct Date8ac { int year; int month; int day; int p0c[4]; int wday; u8 b20; };

extern "C" void FUN_0056b8ac(Date8ac* o) {
    int y = o->year, m = o->month, d = o->day;
    if (m == 1 || m == 2) { y--; m += 12; }
    o->wday = (y + y / 4 - y / 100 + y / 400 + (13 * m + 8) / 5 + d) % 7;
    o->b20 = 0;
}

// --- 0x56CA8C ---

// --- 0x56CA8C: free every entry of the array, then the array itself
struct Ent8 { int key; void* ptr; };

struct Arr8 { char p0[8]; Ent8* ents; int cap; int count; };

struct Glob91c { int p0; void* heap; };

extern "C" Glob91c DAT_006fe91c;

extern "C" void FUN_0056a968(void* p);

extern "C" void FUN_001570d0(void* heap, void* p);

extern "C" void FUN_0056ca8c(Arr8* o) {
    if (o->ents) {
        for (int i = 0; i < o->count; i++) {
            if (o->ents[i].ptr) {
                FUN_0056a968(o->ents[i].ptr);
                FUN_001570d0(DAT_006fe91c.heap, o->ents[i].ptr);
                o->ents[i].ptr = 0;
            }
        }
        FUN_001570d0(DAT_006fe91c.heap, o->ents);
        o->ents = 0;
        o->cap = 0;
        o->count = 0;
    }
}

// --- 0x57A8A4 ---

extern "C" void FUN_00100914(u16*, const u16*);

// --- 0x57A8A4: the two cached root paths (built once); sel 0/1, anything else gives ""
struct G1dc4 { char p0[7]; u8 inited; };

extern "C" G1dc4 DAT_00711dc4;

extern "C" u16 DAT_0088566a[];

extern "C" u16 DAT_008856e0[];

extern "C" const u16* DAT_0071ff70;

extern "C" const u16* FUN_0057a78c(int sel);

extern "C" void FUN_0010302a(u16*, const u16*);

extern "C" const u16* FUN_0057a8a4(int sel) {
    if (!DAT_00711dc4.inited) {
        FUN_00100914(DAT_0088566a, FUN_0057a78c(0));
        FUN_0010302a(DAT_0088566a, (const u16*)L"/");
        FUN_0010302a(DAT_0088566a, DAT_0071ff70);
        FUN_00100914(DAT_008856e0, FUN_0057a78c(1));
        FUN_0010302a(DAT_008856e0, (const u16*)L"/");
        FUN_0010302a(DAT_008856e0, DAT_0071ff70);
        DAT_00711dc4.inited = 1;
    }
    if (sel == 0) return DAT_0088566a;
    if (sel == 1) return DAT_008856e0;
    return (const u16*)L"";
}

// --- 0x576C78 ---

struct O78 { char p0[8]; s8 err; char p9[7]; u8 dev; char p11[3]; u32 id; s8 sub; char p19[3]; int a; int b; };

extern "C" int FUN_0057b14c(u16* buf, int cap, int a, int b, int c);

extern "C" int FUN_0057a098(u16* buf, int cap, int a, u32 b, int c);

extern "C" int FUN_00579d78(int dev, u16* path, int z);

extern "C" void FUN_005718a4(O78* o, int dev, u16* path, int a, int b);

extern "C" int FUN_00576c78(O78* o) {
    u16 path2[0x2c];
    u16 path1[0x20];
    FUN_0057b14c(path1, 0x1e, o->dev, o->id, o->sub);
    FUN_0057a098(path2, 0x2c, o->dev, o->id, o->sub);
    int r = FUN_00579d78(o->dev, path1, 0);
    if (r) return r;
    FUN_005718a4(o, o->dev, path2, o->a, o->b);
    return o->err;
}
