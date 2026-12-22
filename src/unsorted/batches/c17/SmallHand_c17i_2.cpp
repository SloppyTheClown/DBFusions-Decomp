// Game functions matched by hand (batch c17i, 2026-12-19, armcc 5.04).
#pragma Ospace
#include "unsorted/Task3F4B94.h"
#include "unsorted/SceneNodeCalls.h"
#include "unsorted/Root6FCDF4.h"
static inline void SetChildrenBit3(Derived3F4B94* self, bool on) {
    for (unsigned i = 0; i < 12; i++) {
        Child3F4B94* child = self->children_3c[i];
        if (child != 0) {
            child->flags_118.bits.bit3 = on;
            child->flags_118.bits.bit5 = 0;
        }
    }
}

// --- 0x3F2948: moves the state from 2 to 3 and stores the two arguments
// matches only with a pragma: #pragma Ospace
extern "C" void FUN_003f2948(Derived3F4B94* self, int arg_30, unsigned char arg_39) {
    if (self->state_2c == 2) {
        self->arg_30 = arg_30;
        self->state_2c = 3;
        self->arg_39 = arg_39;
        self->mode_38 = 1;
        SetChildrenBit3(self, false);
    } __schedule_barrier();
}
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
struct M69 {
    char p0[0xb25];
    s8 bb25;
    bool bb26;
};
struct G69 {
    char p0[0x33fcc];
    M69* m;
};
extern "C" G69* DAT_006fde94;
extern "C" int DAT_006fed9c;
struct O69 {
    char p0[0x794];
    u8 b794;
    char p795[0x163];
    u32 t;
};

// --- 0x469C1C: true while busy or while the frame countdown is still running
// matches only with a pragma: #pragma Ospace
extern "C" bool FUN_00469c1c(O69* o) {
    if (DAT_006fde94) {
        M69* m = DAT_006fde94->m;
        if (m->bb25 || m->bb26) return true;
        if (o->b794) return true; __schedule_barrier();
    }
    u32 t = o->t;
    if (!(!t)) {
        u32 d = 60 / DAT_006fed9c;
        if (t < d) { o->t = 0; return false; }
        t -= d;
        o->t = t;
        if (t) return true; __schedule_barrier();
        return false;
    } return false;}
