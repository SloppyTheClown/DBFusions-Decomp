// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct Heap;
struct Unit {
    char p[0x51];
    u8 state;
};
struct Sub {
    char p[9];
    u8 on;
};
struct Global {
    char p[0x34];
    u8 on;
    void Set(u8 v) {
        on = v;
    }
};
struct Eight {
    int a, b;
};
struct Owner {
    char p[0xec];
    Heap* heap;
    Eight* item;
    int count;
    char p2[0x147c - 0xf8];
    Sub sub;
    char p3[0x1c14 - 0x1486];
    int mode;
    char p4[8];
    u8 done;
    Sub* GetSub() {
        return &sub;
    }
};
extern Global* DAT_006fcb78;
extern "C" Unit* FUN_00501ee8(Owner*);
extern "C" Unit* FUN_00501e7c(Owner*);
extern "C" void FUN_00559b38(Unit*, int);
extern "C" void* FUN_00501e54(Owner*);
extern "C" void FUN_004522fc(Sub*, Owner*, void*);
extern "C" void* _ZnwjP4Heap(u32, Heap*);
extern "C" Eight* FUN_0043abec(void*, Heap*);
extern "C" void FUN_0043ab0c(Eight*);
extern "C" void FUN_004ffd4c(Owner*);
static inline void Init(Sub* s, Owner* o) {
    FUN_004522fc(s, o, FUN_00501e54(o));
}
static inline Eight* Make(Heap* const& h) {
    return FUN_0043abec(_ZnwjP4Heap(8, h), h);
}

// --- 0x4FE95C: start of a battle scene: resets the finished flag, puts both units into state 15 when needed, sets up the sub-object and the small helper object, and in the special mode turns a display off
extern "C" int FUN_004fe95c(Owner* o) {
    o->done = 0;
    if (o->mode == 0 && FUN_00501ee8(o)->state != 1 && FUN_00501e7c(o)->state != 1) { FUN_00559b38(FUN_00501ee8(o), 0xf); FUN_00559b38(FUN_00501e7c(o), 0xf); }
    Init(&o->sub, o); Sub* s = o->GetSub();
    o->item = Make(o->heap);
    FUN_0043ab0c(o->item);
    o->count = 0;
    if (o->mode) { s->on = 1; DAT_006fcb78->Set(0); }
    FUN_004ffd4c(o);
    return 1;
}
struct Work {
    char p[0x35e0];
    bool inCave;
};
struct Game {
    char p[0x4988];
    Work* work;
};
struct Field {
    u8 b0;
    bool inCave;
    char p[0x1e];
    const char* folder;
    char q[8];
    const char* caveFolder;
};
struct Files;
extern Game* DAT_006fcdf4;
extern Field DAT_006fcb74;
extern Files* DAT_006fef00;
struct Loader {
    char p[0x20];
    int heap;
    int x24;
    void* step;
    int x2c;
    short x30;
    u8 x32, x33;
    char q[0xc];
    int field, param, x48, effect, mission, chara, base, x5c, sound, x64, x68, x6c;
};
extern "C" int FUN_00124574(Files*, const char*, int, int);
extern "C" int FUN_0016e334(Files*, const char*);
extern "C" int FUN_00303144(const char*, const char*);
extern "C" void FUN_0043c100(Loader*);
extern "C" void FUN_0043cb2c();
static inline int Load(Loader* o, const char* s) {
    return FUN_00124574(DAT_006fef00, s, 1, o->heap);
}
static inline bool Exists(const char* s) {
    return FUN_0016e334(DAT_006fef00, s) != 0;
}
static inline bool Differs(const char* s, const char* t) {
    return FUN_00303144(s, t) != 0;
}
static inline void UpdateField() {
    if (DAT_006fcdf4) DAT_006fcb74.inCave = DAT_006fcdf4->work->inCave;
}

// --- 0x43E9CC: loads the files of an adventure map: field file (cave or open), parameters, missions, effects, characters, base and, when it exists, sound; then clears the state and starts the first step
extern "C" void FUN_0043e9cc(Loader* o, const char* name, const char* folder) {
    char path[0x40];
    UpdateField();
    if (DAT_006fcb74.inCave) snprintf(path, 0x40, "%s/capfield.bin", DAT_006fcb74.caveFolder); else snprintf(path, 0x40, "%s/advfield.bin", DAT_006fcb74.folder);
    o->field = Load(o, path);
    snprintf(path, 0x40, "%s/%s/%s_param.bin", folder, name, name); o->param = Load(o, path);
    snprintf(path, 0x40, "adventure/comm/ev_mission.bin"); o->mission = Load(o, path);
    snprintf(path, 0x40, "%s/%s/%s_effect.bin", folder, name, name); o->effect = Load(o, path);
    snprintf(path, 0x40, "%s/%s/%s_chara.bin", folder, name, name); o->chara = Load(o, path);
    snprintf(path, 0x40, "%s/%s/%s.bin", folder, name, name); o->base = Load(o, path);
    snprintf(path, 0x40, "%s/%s/%s_sound.jscb", folder, name, name);
    o->sound = 0;
    if (Exists(path) && Differs(name, "stgh") && Differs(name, "stgi")) o->sound = Load(o, path);
    o->step = (void*)&FUN_0043cb2c;
    o->x64 = 0; o->x6c = 0; o->x30 = 0; o->x33 = 0;
    FUN_0043c100(o);
}
inline void* operator new(u32, void* place) throw() {
    return place;
}
extern char DAT_00100000[];
extern "C" void FUN_003033b8(void* object, void (*destructor)(void*), void* dso);
struct Handle {
    int value;
    Handle(int start = 0) : value(start) {
    }
};
struct Flag {
    u8 value;
    Flag(u8 start = 0) : value(start) {
    }
};
struct Tick {
    long long value;
    Tick(long long start = 0) : value(start) {
    }
};
extern const char DAT_006d8244[];
extern "C" void FUN_0033ed30(void*);
struct Service {
    const void* table;
    Flag opened, active, stopped;
    Handle handle_08, handle_0c, handle_10, handle_14, handle_18, handle_1c;
    Tick tick;
    Service() : table(DAT_006d8244) {}
};
extern "C" Service DAT_0089da80;

// --- 0x59EACC: registers the destructor of a static service object after clearing it
extern "C" void FUN_0059eacc() {
    FUN_003033b8(new (&DAT_0089da80) Service, FUN_0033ed30, DAT_00100000);
}
struct V2 {
    float x, y;
};
struct O {
    char p[0x13c];
    void* x13c;
};
extern "C" __softfp void FUN_00517158(void* o, int a, int b, int c, float x, float y);
extern "C" __softfp void FUN_00517388(void*, int, int, int, float);

// --- 0x42EA28: passes a request with a 2D position on to the object at 0x13c: with a target only the x value, without one the whole position (soft-float arguments)
extern "C" __softfp void FUN_0042ea28(O* o, int a, int b, int c, int d, V2 v) {
    #define X v.x
        if (a) FUN_00517388(o->x13c, a, b, c, X);
    else FUN_00517158(o->x13c, b, d, c, v.x, v.y);
}
