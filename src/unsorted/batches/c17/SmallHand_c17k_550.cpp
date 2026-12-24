// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
typedef signed char s8;
union F {
    int i;
    float v;
};
struct G {
    int p[2];
    int m8;
    char q[0x2c];
    F f38, f3c;
};
struct O {
    char p[0x4c];
    F a, b, c;
};
extern G* DAT_006fec3c;
extern "C" s8 FUN_0043aad4();
static inline void Dir(O* o, int m, int b, int d, int c, float one) {
    if (m & b) goto up;
    float neg = -1.0f;
    if (m & c) {
        down: o->c.v = neg;
        return;
    }
    if (!d) return;
    if (b == d) {
        up: o->c.v = one;
        return;
    }
    if (c == d) goto down;
}

// --- 0x42DDD4: picks the two stick values and the direction value (-1, 0, 1 or a copy of the default) of an input state from the pressed button masks
extern "C" void FUN_0042ddd4(O* o, int a, int b, int c, int d) {
    if (FUN_0043aad4()) {
        o->a = DAT_006fec3c->f38;
        o->b = DAT_006fec3c->f3c;
        return;
    }
    o->b.v = 0.0f;
    if (!(a || b || c)) {
        o->a = DAT_006fec3c->f38;
        o->c = DAT_006fec3c->f3c;
        return;
    }
    o->a.v = 0.0f;
    if (a == 2) {
        o->c = DAT_006fec3c->f3c;
        return;
    }
    int m = DAT_006fec3c->m8;
    Dir(o, m, b, d, c, 1.0f);
}
struct Item {
    char p[0x4c];
    int id;
};
struct Unit {
    char p[0x1cc];
    int id;
};
struct Target {
    char p[0x14];
    Item* item;
    char q[0x50 - 0x18];
    Unit* unit;
    Unit* other;
};
struct Actor {
    char p[0x2e84];
    int* slots;
};
struct Sound {
    char q[0x2e4];
    int id;
    float volume;
};
struct Scene {
    char p[0x1784];
    Sound sound;
    Sound* GetSound() {
        return &sound;
    }
};
struct Owner {
    char p[0xa91]; s8 active, started; char q; int step; char r[0xaa4 - 0xa98]; Target* target; char s[0xcf0 - 0xaa8]; int timer; int wait;
    void SetStep(int v) { step = v; }
    void SetWait(int v) { wait = v; }
};
extern void* DAT_006fd720;
extern void* DAT_006fcf0c;
extern int DAT_006fed9c;
extern void* DAT_006fbd34;
extern void* DAT_006fcea0;
extern Scene* DAT_006fcb78;
extern "C" int FUN_00594318(void*);
extern "C" int* FUN_00462474(void*, int);
extern "C" int FUN_00451c40(void*, int);
extern "C" void FUN_00451c4c(void*, int, int);
extern "C" int FUN_005944a8(void*);
extern "C" void FUN_004f2748(Unit*);
extern "C" Actor* FUN_0041a3c0(void*, int);
extern "C" void FUN_004f0f1c(int, int, int, int, float);
extern "C" void FUN_00430a34(Target*);
static inline int IdOf(Target* target) {
    int id = 0;
    Unit* unit;
    if ((unit = target->unit) != 0 || (unit = target->other) != 0) id = unit->id;
    else if (target->item) id = target->item->id;
    return id;
}
static inline int Minus(int a, int b) {
    return a - b;
}
static inline void PayFirst(Target* const& target) {
    void* bag = DAT_006fd720;
    int* cost = FUN_00462474(DAT_006fcf0c, IdOf(target));
    for (int i = 0; i < 5; i++) {
        int have = FUN_00451c40(bag, i);
        int left = Minus(have, cost[i]);
        if (left < 0) left = 0;
        FUN_00451c4c(bag, i, left);
    }
}
static inline void PayAgain(Target* const& target) {
    void* bag = DAT_006fd720;
    int* cost = FUN_00462474(DAT_006fcf0c, IdOf(target));
    for (int i = 0; i < 5; i++) {
        int left = FUN_00451c40(bag, i) - cost[i];
        if (left < 0) left = 0;
        FUN_00451c4c(bag, i, left);
    }
}
static inline bool Done() {
    return FUN_005944a8(DAT_006fbd34) != 0;
}
static inline Actor* Current() {
    Actor* actor = FUN_0041a3c0(DAT_006fcea0, -1);
    return actor ? actor : 0;
}
static inline void Tick(Owner* o) {
    o->timer += 60 / DAT_006fed9c;
}
static inline void Start(Target* target) {
    if (target->unit) FUN_004f2748(target->unit);
    else if (target->other) FUN_004f2748(target->other);
}
static inline void Play(Actor* actor, Sound* sound) {
    int id = sound->id;
    float volume = sound->volume;
    FUN_004f0f1c(actor->slots[1], id, 0, id, volume);
}
static inline void PlayInTime(Sound* const& sound, Actor* actor, Owner* o) {
    if (o->timer != 0xd2) return;
    Play(actor, sound);
}
static inline void Step(Owner* o) {
    if (o->active) {
        if (FUN_00594318(DAT_006fbd34)) { PayFirst(o->target); o->SetStep(0xaf); o->SetWait(0x1e); }
        Tick(o);
        if (Done() && !o->started) { Start(o->target); o->started = 1; }
    } else {
        Actor* const& actor = Current();
        if (actor) PlayInTime(DAT_006fcb78->GetSound(), actor, o);
        if (o->target && o->timer >= 300) { o->wait = 2; PayAgain(o->target); FUN_00430a34(o->target); o->step++; }
        Tick(o);
    }
}

// --- 0x45DAC8: runs the scene: once the menu is done pays the five costs, counts the time, starts the unit, plays the sound in time and pays again when the wait is over
extern "C" void FUN_0045dac8(Owner* o) {
    Step(o);
}
