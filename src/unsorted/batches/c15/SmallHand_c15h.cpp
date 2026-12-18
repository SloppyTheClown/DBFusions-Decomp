// Small game functions matched by hand (hand batch c15h, Opus, 2026-12-12).
// Assembled from a hand batch: each function keeps only the types
// it needs. Names and layouts are placeholders; offsets, constants and
// hashes come from the retail code.

#include "unsorted/LibraryCallees.h"
// --- 0x518B20 ---

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16;

// --- 0x518B20: for each of the m->count entries: if it has an object, is not disabled and the
// object is idle (vf5 == 0), call vf2; then the same with vf10(0x40000000), vf10(0), vf10(0x80000000).
// Finally poke the global object DAT_006fe8e0 (vf2) if present.
class Obj520 {
public:
    virtual void v0(); virtual void v1(); virtual void Refresh(); virtual void v3(); virtual void v4();
    virtual int IsBusy(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void SetMode(u32 mode);
};

struct Ent520 { Obj520* obj; u8 p04[0x10]; u8 disabled; u8 p15[3]; };   // 24 bytes
struct Mgr520 { u8 p000[0x448]; Ent520 ents[8]; int count; };           // count at 0x508
extern "C" void FUN_005383c8(Mgr520* m);

extern "C" Obj520* DAT_006fe8e0;

extern "C" void FUN_00518b20(Mgr520* m) {
    Ent520* e; Ent520* p;
    int i;
    FUN_005383c8(m);
    for (i = 0; i < m->count; i++) {
        e = &m->ents[i];
        if ((p = &m->ents[i])->obj && !e->disabled && !m->ents[i].obj->IsBusy()) m->ents[i].obj->Refresh();
    }
    for (i = 0; i < m->count; i++) {
        e = &m->ents[i];
        if ((p = &m->ents[i])->obj && !e->disabled && !m->ents[i].obj->IsBusy()) m->ents[i].obj->SetMode(0x40000000);
    }
    for (i = 0; i < m->count; i++) {
        e = &m->ents[i];
        if ((p = &m->ents[i])->obj && !e->disabled && !m->ents[i].obj->IsBusy()) m->ents[i].obj->SetMode(0);
    }
    for (i = 0; i < m->count; i++) {
        e = &m->ents[i];
        if ((p = &m->ents[i])->obj && !e->disabled && !m->ents[i].obj->IsBusy()) m->ents[i].obj->SetMode(0x80000000);
    }
    if (DAT_006fe8e0) DAT_006fe8e0->Refresh();
}
