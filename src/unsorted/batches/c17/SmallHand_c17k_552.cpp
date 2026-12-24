// armcc: 4.1
// Game functions matched by hand (batch c17u, 2026-12-22, armcc 4.1).
#include <string.h>
typedef unsigned int u32;
typedef unsigned char u8;
struct V2 {
    float x, y;
};
struct V3 {
    float x, y, z;
};
struct Hd {
    int x0, a, b;
    V2 xy;
    float z;
};
struct O {
    char p[0x3b00];
    Hd h;
    char q[0x3b50 - 0x3b18];
    u8 c;
};
static inline void SetC(O* o, u8 n) {
    const u32& at = 0x3b50;
    *(u8*)(at + (u32)o) = n;
}
static inline void SetPos(V2* d, float* e, const V3& v) {
    float x = v.x, y = v.y, z = v.z;
    d->x = x;
    d->y = y;
    *e = z;
}
static inline void SetAll(O* o, int a, int b, const V3* v) {
    Hd* h = &o->h;
    h->a = a;
    h->b = b;
    SetPos((V2*)((u32)o + 0x3b0c), &h->z, *v);
}

// --- 0x477068: stores two ids, a 3D position and a flag byte in the settings block of an object
extern "C" void FUN_00477068(O* o, int a, int b, const V3* v, u8 c) {
    SetAll(o, a, b, v);
    SetC(o, c);
}
struct Entry {
    int id;
    int unknown_04;
    int frame;
    int unknown_0c[6];
};
struct Clock {
    char p[0x4c];
    float time;
    int Frame() const {
        return (int)time + 1;
    }
};
struct Game {
    char p[0x10c4];
    Clock clock;
};
struct Sequence { int unknown_00; Entry entries[4]; int unknown_94; int step; int unknown_9c; int current; int argument;
    void Start(const int& i, const Clock* clock, const int& zero) { current = i; step = zero; entries[i].frame = clock->Frame(); } };
extern Sequence* DAT_006fbf80;
extern Game* DAT_006fbeec;
static inline const Clock* GameClock() {
    return &DAT_006fbeec->clock;
}
static inline void Pick(Sequence* s, int id, const Clock* clock, int zero, int dummy) {
    if (s->entries[0].id == id) { s->Start(zero, clock, zero); return; } if (s->entries[1].id == id) { s->Start(1, clock, zero); return; } if (s->entries[2].id == id) { s->Start(2, clock, zero); return; } if (s->entries[3].id == id) { s->Start(3, clock, zero); return; } }
static inline void Run(Sequence* s, int id, int const& argument, int dummy) {
    s->argument = argument;
    const Clock* clock = GameClock(); int zero = 0; Pick(s, id, clock, zero, 0); }

// --- 0x4BB4D0: selects one of four entries by its id, resets the step and stores the current frame of the game clock plus one as its start
extern "C" void FUN_004bb4d0(int id, int argument) {
    Sequence* s = DAT_006fbf80;
    if (!s) return;
    Run(s, id, argument, 0);
}
typedef signed char s8;
struct Vector3i {
    int x, y, z;
    void operator=(const Vector3i& v) {
        x = v.x;
        y = v.y;
        z = v.z;
    }
};
struct Track {
    Vector3i at; float a; char q[12]; float b; int kind, next; Vector3i from;
    void Reset() { at = from; a = 0.0f; b = 0.0f; }
};
struct Node {
    char* resource;
    int handle;
    void* node;
};
struct Params {
    int p;
    u32 motion;
    u32 key;
    char q[0x24];
    int amount;
};
struct Record {
    int a, b, key;
};
struct Owner {
    char p[0x18]; char* game; int x1c, x20; Params* params; char q[0x60]; u8 started; char q1[3]; int timer, x90;
    Node* node; void* label; int x9c; int step; char r[0x18]; s8 mode; char r1[0x73]; Track track; int x164; char action[4];
};
extern int DAT_006fed9c;
extern "C" Node* FUN_003f2f10(Owner*, u32);
extern "C" int FUN_00422ef0();
extern "C" Record* FUN_00590348(int, u32);
extern "C" void* FUN_0058f0dc(int, int);
extern "C" void FUN_003eb50c(void*, void*, void*, int, int);
extern "C" void* FUN_0013cc54(Node*, u32, int);
extern "C" void FUN_003ebc10(void*, void*, int);
extern "C" void FUN_003eb8c8(void*, void*, int);
extern "C" void FUN_004f33fc(int, int);
extern "C" void FUN_003f1e00(char*, u32, int*);
extern "C" void FUN_0038b230(void*, u32);
extern "C" void FUN_0038b00c(void*, u32, int);
static inline Record* LoadMotion(u32 key) {
    Record* record = FUN_00590348(FUN_00422ef0(), key);
    FUN_0058f0dc(FUN_00422ef0(), record->key);
    return record;
}
static inline void Bind(Node* node, void* motion, int on) {
    Node n = *node;
    FUN_003eb50c(n.node, motion, n.resource + 0xf44, n.handle, on);
}
static inline int PerFrame(const int& amount) {
    return 60 / DAT_006fed9c * amount;
}

// --- 0x39D224: sets up the scene owner: finds its node, loads and starts the motion, resets the movement track, plays the start sound and works out the step per frame
extern "C" void FUN_0039d224(Owner* o) {
    o->node = FUN_003f2f10(o, 0x1ed91fca);
    o->timer = 0;
    void* motion = LoadMotion(o->params->motion);
    Bind(o->node, motion, 1);
    FUN_003ebc10(FUN_0013cc54(o->node, 0x2d247941, -1), motion, 1);
    FUN_003eb8c8(FUN_0013cc54(o->node, 0x25c39320, -1), motion, 0);
    o->started = 1;
    o->mode = 3;
    Track* track = &o->track;
    track->kind = 15;
    track->next = 0;
    track->Reset();
    char* sounds = o->game + 0x15bc;
    FUN_004f33fc(0x39, o->params->amount);
    FUN_003f1e00(sounds, 0xdc8e4fcb, &o->step);
    o->step = PerFrame(o->step);
    FUN_0038b230(o->action, 0x11a0c886);
    FUN_0038b00c(o->action, 0x82ab98f8, 15);
    o->label = FUN_003f2f10(o, 0xf9dbaae2);
}
struct Color {
    u8 r, g, b, a;
    void operator=(const Color& other) {
        r = other.r;
        g = other.g;
        b = other.b;
        a = other.a;
    }
};
struct Style {
    Color color;
    int value;
};
struct Panel {
    char unknown_00[0x70];
    Style current;      // 0x70
    Style highlight;    // 0x78
    char unknown_80[0x71];
    bool highlighted;   // 0xf1
    Color savedColor;   // 0xf2, unaligned
    u8 savedValue[4];   // 0xf6, unaligned
};
struct Event {
    u8 unknown_0, unknown_1, flags;
};
static inline void SetColor(Color& color, const u8& b, const u8& r, const u8& g, const u8& a) {
    color.r = r;
    color.g = g;
    color.b = b;
    color.a = a;
}
static inline void Restore(Panel* const panel) {
    SetColor(panel->current.color, panel->savedColor.b, panel->savedColor.r, panel->savedColor.g, panel->savedColor.a);
    panel->current.value = *(__packed int*)panel->savedValue;
}
static inline void Save(Panel* const panel, const Style& style) {
    *(__packed int*)&panel->savedColor = *(int*)&style.color;
    *(__packed int*)panel->savedValue = style.value;
}
static inline void Highlight(Panel* const panel) {
    Save(panel, panel->current);
    const Style& style = panel->highlight;
    panel->current.color = style.color;
    panel->current.value = panel->highlight.value;
}
static inline void SetHighlighted(const int& on, Panel* panel) {
    panel->highlighted = on;
}
static inline void Toggle(const Event* event, Panel* panel) {
    if (event->flags & 1) {
        Restore(panel);
        SetHighlighted(0, panel);
    } else {
        Highlight(panel);
        SetHighlighted(1, panel);
    }
}

// --- 0x50F2DC: switches a panel between its highlighted and its normal colour and value: the normal ones are saved before the change and restored afterwards
extern "C" void FUN_0050f2dc(Panel* panel, const Event* eventIn) {
    const Event* event = eventIn;
    Toggle(event, panel);
}
