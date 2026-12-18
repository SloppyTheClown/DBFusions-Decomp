// Small game functions matched by hand (hand batch c14q, Opus, 2026-12-11).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;
typedef unsigned long long u64; typedef long long s64;
// --- 0x3AAD8C: screen setup: play a sound, build a 0x24-entry list of item nodes (labels from
// FUN_00402d30(i-1)), set up two text nodes and a title that depends on a global flag.
struct O3aad8c { u8 pad[0x84]; u8 flags84; u8 pad2[0x4504 - 0x85]; void* list; u8 holder[4]; };

struct I3aad8c { u8 pad[0x64]; int m64; };

struct S3aad8c { u8 pad[0xc0]; u8 flag; };

struct G3aad8c { u8 pad[0x2700]; S3aad8c sub; };

extern int DAT_006fe9b8;

extern G3aad8c* DAT_006fd7e8;

extern "C" const u8 DAT_005e3b10[];

extern "C" void* FUN_004f562c();

extern "C" void FUN_004f5a50(void* snd, u32 id, float vol, int a, int b, int c);

extern "C" void* FUN_003f2f10(O3aad8c* o, u32 hash);

extern "C" void* FUN_0054cd80(void* node, int a, int b);

extern "C" void FUN_003ea0e0(void* node, void* list, int a, int n);

extern "C" I3aad8c* FUN_0013c9dc(void* list, int i);

extern "C" void* FUN_0054cd88(I3aad8c* item, int a, int b);

extern "C" int FUN_00402d30(int index, int flag);

extern "C" void FUN_0013cc0c(void* node, int text, int a, int b, int c);

extern "C" void FUN_003ea800(void* node, const u8* rec, int a, int b);

extern "C" void FUN_00402dd8(void* holder, void* a, void* b);

extern "C" void FUN_0053baec(void* list, int a);

extern "C" void FUN_0013d0fc(void* list, int a);

extern "C" void* FUN_0013cc54(void* node, u32 hash, int group);

extern "C" void FUN_00403240(void* holder, int a, int b);

extern "C" void FUN_003aad8c(O3aad8c* o) {
    FUN_004f5a50(FUN_004f562c(), 0x42af6ebf, 1.0f, 0, -1, -1);
    void* node = FUN_003f2f10(o, 0x895f72a4);
    o->list = FUN_0054cd80(node, 10, -1);
    FUN_003ea0e0(node, o->list, 1, 0x24);
    for (u32 i = 0; i < 0x24; i++) {
        I3aad8c* item = FUN_0013c9dc(o->list, i);
        void* label = FUN_0054cd88(item, 0xc, item->m64);
        FUN_0013cc0c(label, FUN_00402d30(i == 0 ? -1 : i - 1, 0), 1, 0, DAT_006fe9b8);
    }
    void* a = FUN_003f2f10(o, 0x1ed91fca);
    void* b = FUN_003f2f10(o, 0x5022ad2b);
    FUN_003ea800(a, DAT_005e3b10, 4, 0);
    FUN_00402dd8(o->holder, a, b);
    S3aad8c* g = &DAT_006fd7e8->sub;
    if (g->flag == 0) {
        FUN_0053baec(o->list, 1);
        FUN_0013d0fc(o->list, 1);
        o->flags84 |= 8;
    }
    void* title = FUN_0013cc54(FUN_003f2f10(o, 0x9c923779), 0xde5ba3c7, -1);
    int text = g->flag ? 0x49b71559 : (int)0xd0be44e3;
    FUN_0013cc0c(title, text, 1, 0, DAT_006fe9b8);
    FUN_00403240(o->holder, -1, 0);
}
