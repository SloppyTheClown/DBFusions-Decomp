// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef unsigned int u32;
typedef unsigned short u16;
struct V2 {
    float x, y;
};
struct Mat {
    int dirty;
    char q[0x2c];
    V2 uv;
};
struct Rec {
    char p[8];
    Mat m;
};
extern "C" Rec* FUN_00596890(void*, const char*);
struct Model {
    char p[0x146];
    u16 flags;
    void* owner;
};
struct O {
    char p[0x14];
    Model* m;
};
static inline void SetUv(Rec* r, const u32& i, const int& z) {
    V2 v;
    v.x = (i & 1) * 0.5f;
    v.y = (i >> 1) * 0.25f;
    Mat* t = &r->m;
    V2* u = &r->m.uv;
    *u = v;
    t->dirty = z;
}

// --- 0x3E88D4: picks one of 8 face texture cells (2x4) of a character model by setting the UV offset of the face material
extern "C" void FUN_003e88d4(O* o, u32 i) {
    Model* m = o->m;
    if (!m) return;
    bool z = false;
    if (!(m->flags & 0x200)) return;
    if (!m->owner) return;
    Rec* r = FUN_00596890(m->owner, "mt_face");
    if (!r) return;
    SetUv(r, i, z);
}
typedef signed char s8;
struct Battle {
    char p[0x33f10];
    int firstOpponent;
    char q[0xfcc - 0xf14];
    int secondOpponent;
};
struct Menu {
    char p[0x48];
    int open;
    char q[0x8f8 - 0x4c];
    int busy;
};
struct Owner {
    char p[0x134];
    int pending[0x30];
};
extern Battle *DAT_006fdcac, *DAT_006fde94;
extern void* DAT_006fcea0;
extern Menu* DAT_006fd740;
extern "C" int FUN_0044788c(Owner*);
extern "C" int FUN_004461b4(Owner*);
extern "C" void FUN_00442d70(Owner*);
extern "C" s8 FUN_0043aad4();
extern "C" void* FUN_0041a3c0(void*, int);
extern "C" void FUN_00444568(Owner*);
extern "C" void FUN_004479f8(Owner*, void*);
extern "C" void FUN_004486ec(Owner*, void*);
extern "C" void FUN_00443eb4(Owner*, int);
extern "C" void FUN_004441bc(float, int);
static inline bool Busy(Menu* menu) {
    int value = menu->open;
    if (value == 0) value = menu->busy;
    return value != 0;
}
static inline void FlushPending(Owner* o) {
    const int none = -1;
    bool any = false;
    for (u32 i = 0; i < 0x30; i++) {
        if (o->pending[i] == none) break;
        FUN_00443eb4(o, o->pending[i]);
        o->pending[i] = none;
        any = true;
    }
    if (any) FUN_004441bc(-1.0f, (int)o);
}
static inline void Rebuild(Owner* o, void* unit) {
    FUN_00444568(o);
    FUN_004479f8(o, unit);
    FUN_004486ec(o, unit);
}
static inline void Refresh(void* const unit, Owner* o) {
    Rebuild(o, unit);
    FlushPending(o);
}

// --- 0x443358: when no other scene is waiting and an opponent is known, rebuilds the owner for the chosen unit, finishes all pending entries and sets the timer
extern "C" void FUN_00443358(Owner* o) {
    if (FUN_0044788c(o)) return;
    int waiting = FUN_004461b4(o);
    FUN_00442d70(o);
    if (waiting) return;
    int hasOpponent = 0;
    switch (FUN_0043aad4()) {
    case 0:
        if (DAT_006fde94 && DAT_006fde94->secondOpponent) hasOpponent = 1;
        break;
    default:
        if (DAT_006fdcac && DAT_006fdcac->firstOpponent) hasOpponent = 1;
        break;
    }
    void* unit = FUN_0041a3c0(DAT_006fcea0, -1);
    if (!unit || !hasOpponent) return;
    Menu* menu = DAT_006fd740;
    if (menu && Busy(menu)) return;
    Refresh(unit, o);
}
