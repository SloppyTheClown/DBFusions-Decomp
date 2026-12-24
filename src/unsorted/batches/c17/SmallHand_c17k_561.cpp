// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Info {
    char p0[0x40];
    int kind;
    int Kind() const {
        return kind;
    }
};
struct Unit {
    char p0[0x1a8];
    Info* info;
};
struct Slot {
    Unit* unit;
    int f4, f8;
};
struct Owner {
    char p0[0x2ac];
    u32 count;
    char p1[0xcb0 - 0x2b0];
    Slot slots[8];
    char p2[0x13e1 - 0xd10];
    u8 paused;
};
extern "C" void FUN_004f2a78(Unit*, int);
extern "C" void FUN_004f2b04(Unit*, int);
static inline u8 PausedAt(Owner* o, const u32& offset) {
    return *(u8*)(offset + (u32)o);
}
static inline Unit* UnitAt(Owner* o, const u32& i) {
    return o->slots[i].unit;
}
static inline void Mark(Unit* const& unit, const bool on) {
    if (on) FUN_004f2a78(unit, 1);
    else FUN_004f2b04(unit, 1);
}
static inline void MarkBoss(bool on, Owner* const o) {
    u32 n = o->count;
    for (u32 i = 0; i < o->count; i++) {
        Unit* unit = UnitAt(o, i);
        if (!unit) continue;
        u32 kind = unit->info->kind;
        if (kind == 0x14013ca0) {
            Mark(unit, on);
            return;
        }
    }
}
static inline void Change(const bool& on, Owner* const& o) {
    if (!on) o->paused = 1;
    else {
        if (!PausedAt(o, 0x13e1)) return;
        o->paused = 0;
    }
    MarkBoss(on, o);
}
static inline void Switch(Owner* const& ownerArg, bool on) {
    Owner* o = ownerArg;
    Change(on, o);
}

// --- 0x44E564: pauses or resumes and shows or hides the first boss unit in the slots accordingly
extern "C" void FUN_0044e564(Owner* ownerArg, bool on) {
    Owner* owner = ownerArg;
    Switch(owner, on);
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
template <class T> static inline const T& IdR(const T& x) {
    return x;
}
struct LX {
    int w[5];
    u8 x14;
    char p[3];
    int x18;
    u8 x1c;
    int x20, x24;
    bool x28;
};
struct O {
    char p[0x44e4];
    u8 k;
    char q[0x1f];
    bool on;
    LX l;
};
extern "C" bool FUN_003b3fe0(void*, int);
extern "C" void FUN_003b4044(void*, int);
extern "C" void FUN_0037a5f0(LX*);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
extern "C" void FUN_003f3494(void*);
extern "C" void StoreWord_18(void*, u32);
extern void* DAT_006fe13c;
static inline void Finish(O* o) {
    FUN_003f3494(o);
}
static inline void Start(O* o) {
    if (o->on) { if (AT(u8, o, 0x2c) == 2) { if (!FUN_003b3fe0(IdR(&DAT_006fe13c), 0xd72)) { if (o->k == 0 || o->k == 8) { FUN_003b4044(&DAT_006fe13c, 0xd72);
                    FUN_0037a5f0(&o->l); StoreWord_18(&o->l, 0xee8ff318); o->l.x14 = IdR(0); o->l.x28 = 1; o->k = 9;
                    FUN_003f2a54(o, 0x1236d4c4, &o->l, 1); } } o->on = 0; } } Finish(o); }

// --- 0x3ED88C: when the wait flag is set in mode 2 and story bit 0xd72 is still open, sets the bit, sends event 1236d4c4 and clears the flag, then runs the common update
extern "C" void FUN_003ed88c(O* o) {
    Start(o);
}
