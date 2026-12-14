// Game functions matched by hand (batch c15j, gs list 42, 2026-12-13, armcc 5.04).
// List 42 hand matches (armcc 5.04): retries of once-tried 0x40-0x140 game functions.
typedef unsigned char u8;
typedef unsigned int u32;

// --- 0x4c55d4: is equipment slot 0xe filled with a kind-0x38 item (optionally checked against b)
// Same spelling as its sibling 0x4c6000 (kind 0x39): the void* slot + obj copy keep 0xe in r6.
struct Ent4c55d4 { char p0[0x104]; int kind; char p108[0x34]; int f13c; };
extern "C" void* DAT_006fbeec;   // item database
extern "C" int FUN_0058a30c(void* a, void* slot);
extern "C" int FUN_005893f4(void* a, void* slot);
extern "C" Ent4c55d4* FUN_0058f0d0(void* g, int id);
extern "C" int FUN_00477434(void* a, int v, int b);
extern "C" int FUN_004c55d4(void* a, int b)
{
    void* slot = (void*)0xe;   // slot index 14
    void* obj = a;
    if (FUN_0058a30c(obj, slot)) {
        Ent4c55d4* e = FUN_0058f0d0(DAT_006fbeec, FUN_005893f4(obj, slot));
        if (e != 0 && e->kind == 0x38) {   // 0x38: item kind
            if (b == 0 || FUN_00477434(obj, e->f13c, b))
                return 1;
        }
    }
    return 0;
}

// --- 0x55861c: one-time init of the module state (mode byte, counters, two buffers); 1 if already done
struct State55861c { u8 mode; u8 p1[7]; u8 initState; };   // initState: 0 = not yet, 1 = mode 0, 2 = other
struct Global55861c { u8 p[0x8c]; int w8c; };
extern "C" State55861c DAT_0079c508;
extern "C" int DAT_0079c4d8[];           // counter block, words 12..18 cleared here
extern "C" Global55861c DAT_006ff0a8;
extern "C" char DAT_0079c900[];          // 0xe00-byte buffer
extern "C" char DAT_0079d700[];          // 0x11c-byte buffer
extern "C" void __aeabi_memclr4(void* p, u32 n);
extern "C" int FUN_0055861c(int mode)
{
    if (DAT_0079c508.initState != 0) return 1;
    for (int i = 12; i < 19; i++) DAT_0079c4d8[i] = 0;   // loop, not 7 stores: keeps the zero in r0
    DAT_0079c508.mode = mode;
    DAT_006ff0a8.w8c = 0;
    __aeabi_memclr4(DAT_0079c900, 0xe00);
    __aeabi_memclr4(DAT_0079d700, 0x11c);
    DAT_0079c508.initState = (mode == 0) ? 1 : 2;
    return 0;
}
// --- 0x3cd0f4: bind the node found by hash 0x1ed91fca, reset and hide it, run the setup calls, raise two flags
// The hide goes through an inline helper with a parameter: that keeps the 0 in r5 across FUN_00118f38.
struct Vt3cd0f4 { void* p0[14]; void (*setVisible)(void*, int); };   // slot 0x38
struct Node3cd0f4 { Vt3cd0f4* vt; };
struct Sub3cd0f4 { int p0; int p4; Node3cd0f4* node; };
extern "C" int FUN_003f2f10(void* o, u32 hash);
extern "C" void FUN_003de2e0(void* d, int s);
extern "C" void FUN_00118f38(Node3cd0f4* n);
extern "C" void FUN_003cd1b0(void* o, int v);
extern "C" void FUN_003ddda4(void* d, const char* s, int a, int z);
extern "C" void FUN_003ccbdc(void* o);
extern "C" int FUN_00158e28(int a, u32 hash);
extern "C" void FUN_0039bedc(int r, void* o);
extern "C" const char DAT_005e4020[];
extern "C" u8* DAT_006fd80c;
static inline void ResetNode3cd0f4(u8* o, int visible)
{
    FUN_00118f38((*(Sub3cd0f4**)(o + 0xe0))->node);
    Node3cd0f4* n = (*(Sub3cd0f4**)(o + 0xe0))->node;
    n->vt->setVisible(n, visible);
}
extern "C" void FUN_003cd0f4(u8* o)
{
    FUN_003de2e0(o + 0xdc, FUN_003f2f10(o, 0x1ed91fca));   // 0x1ed91fca: name hash
    ResetNode3cd0f4(o, 0);
    FUN_003cd1b0(o, *(int*)(o + 0x455c));
    FUN_003ddda4(o + 0xdc, DAT_005e4020, 4, 0);
    FUN_003ccbdc(o);
    o[0x4558] = 1;
    if (DAT_006fd80c) DAT_006fd80c[0x324] = 1;
    int r = FUN_00158e28(*(int*)(o + 0x18), 0x18cbf136);   // 0x18cbf136: name hash
    if (r) FUN_0039bedc(r, o);
}
