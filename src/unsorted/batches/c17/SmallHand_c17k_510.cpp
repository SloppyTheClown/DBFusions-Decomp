// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <stdarg.h>
typedef unsigned int u32;
struct TextureLoader;
extern "C" int FUN_0013680c(TextureLoader*, const char* path, int group, int);
extern const char* DAT_006fe14c[7];
struct TextureLoader {
    int w0;
    int Load(const char* path, int group, int mode) { int texture = FUN_0013680c(this, path, group, mode); return texture; }
};
struct Resources {
    char p0[0xf54];
    TextureLoader loader;
    TextureLoader* Loader() {
        return &loader;
    }
};
struct Context {
    Resources* resources;
    int group;
};
struct Target {
    TextureLoader* loader; int group;
    Target(Context* c) : loader(c->resources->Loader()), group(c->group) {}
    int Load(const char* path) { return loader->Load(path, group, 0); }
};
struct ContextRef {
    Context* context;
};
struct AdventureMap {
    int w0;
    Context* context;
    int w8;
    int wc;
    int texture;
    u32 index;
};
// --- 0x3873A8: writes the file name of adventure map picture i, returns whether there is one (seven pictures)
extern "C" bool FUN_003873a8(AdventureMap*, u32 index, char* path) {
    if (index >= 7) return false;
    snprintf(path, 0x40, "ui/picture/adv_map_%s.jtex", DAT_006fe14c[index]);
    return true;
}
static inline void LoadPicture(AdventureMap* const& map, const u32& index) {
    char path[0x40] = { 0 };
    map->index = index;
    ContextRef ref;
    ref.context = map->context;
    Target target(ref.context);
    if (FUN_003873a8(map, index, path)) {
        const char* name = path;
        map->texture = target.Load(name);
    }
}

// --- 0x387428: loads the picture of an adventure map by its index and keeps the texture
extern "C" void FUN_00387428(AdventureMap* map_, u32 index) {
    AdventureMap* map = map_;
    LoadPicture(map, index);
}
typedef unsigned char u8;
struct IdList {
    u8 ids[4];
};
struct Flag {
    bool on;
};
extern "C" bool FUN_005889c0(void*);
extern "C" int FUN_0058a318(void*, int);
extern const IdList DAT_005e31a0;
struct Object {
    char p0[0x3bd4];
    void* state;
};
static inline bool HasEffect(void* state, int id) {
    return FUN_0058a318(state, id) != 0;
}
static inline int FindBlockingEffect(Object* o) {
    IdList list = DAT_005e31a0;
    for (u32 i = 0; i < 3; i++) {
        if (HasEffect(o->state, list.ids[i])) return list.ids[i];
    }
    return -1;
}

// --- 0x592E1C: whether something can be used now: the state must allow it and, when effects are checked, none of the three listed effects may be active
extern "C" bool FUN_00592e1c(Object* o, bool checkEffects) {
    Flag usable;
    usable.on = FUN_005889c0(o->state);
    if (usable.on && checkEffects) {
        if (FindBlockingEffect(o) != -1) usable.on = false;
    }
    return usable.on;
}
struct SceneNode {
    char p[0x64];
    int group;
};
struct Layout {
    u8 pad[8];
    SceneNode* root;
};
struct Resource {
    u8 pad[0x218];
    int a, b, c;
};
struct Panel {
    u8 pad[0x88];
    int sub[3];
    Resource* resource;
    u8 pad2[0x398 - 0x98];
    SceneNode* icon;
    u8 ready;
    u8 pad3[3];
    SceneNode* text;
    u8 pad4[0x3b4 - 0x3a4];
    int a, b, c;
    u8 pad5[0x3801d - 0x3c0];
    u8 loaded;
};
extern "C" SceneNode* FUN_0013cc54(Layout* n, u32 hash, int group);
extern "C" SceneNode* FUN_0013cc5c(SceneNode* n, u32 hash, int group);
extern "C" void FUN_0038dfc0(void* p, bool a, int b);
extern "C" void FUN_003870dc(void* p, SceneNode* n, u32 a);
static inline SceneNode* Child(const u32 hash, Layout* const& n) {
    return FUN_0013cc5c(n->root, hash, n->root->group);
}

// --- 0x3FFE54: looks up the layout nodes of a panel: the first time it also attaches the resource and copies three of its values, afterwards it finds the text node and notes whether that worked
extern "C" void FUN_003ffe54(Panel* o, Layout* n) {
    const int& zero = 0;
    int one = 1;
    if (o->loaded != zero) {
        if (n) {
            find:
            SceneNode* s;
            s = FUN_0013cc54(n, 0xfb74427e, -1);
            if (s) {
                o->text = s;
                FUN_0038dfc0(&o->text, 0, 0);
                o->ready = one;
                return;
            }
        }
    } else if (n) {
        o->loaded = one;
        FUN_003870dc(o->sub, Child(0xeef478a8, n), 0);
        o->a = o->resource->a;
        o->b = o->resource->b;
        o->c = o->resource->c;
        o->icon = FUN_0013cc5c(n->root, 0xc3e1c76d, n->root->group);
        goto find;
    }
    o->ready = zero;
}
struct Blend {
    float from, to, step, now;
    int length;
    int time;
    u8 on;
};
struct Gauge {
    u8 kind;
    char pad[0x73];
    Blend blend;
    void Start(u8 on) {
        kind = 3;
        blend.length = 10;
        blend.time = 0;
        blend.now = blend.step = blend.to = blend.from = 0.0f;
        blend.on = on;
    }
};
struct Scene {
    char p[0x15d0];
    Gauge gauge;
};
struct Owner {
    char p[0x18];
    Scene* scene;
};
static inline void StartGauge(const u8& on, Owner* o) {
    Gauge* g = &o->scene->gauge;
    g->Start(on);
}

// --- 0x3F2B28: starts a gauge of the owned scene in state 3 with a length of 10 frames, clears its four values and stores the given switch
extern "C" void FUN_003f2b28(Owner* o, u8 on) {
    StartGauge(on, o);
}
typedef unsigned short u16;
struct UseList {
    u8 pad[0xac];
    u16 key[7];
    u8 uses[7];
    u8 count;
};
extern "C" u32 FUN_00590bfc(u16* key);
static inline u32 CountDown(u8* const& uses) {
    u8 v = *uses;
    *uses = --v;
    return v;
}

// --- 0x40CAC8: takes one use off the entry with this key; when none is left, removes the entry by moving the later keys and counts down
extern "C" void FUN_0040cac8(UseList* o, u32 key) {
    u32 i;
    u32 found = o->count;
    for (i = 0; i < o->count; i++) {
        if (FUN_00590bfc(&o->key[i]) == key) {
            u8 left = CountDown(&o->uses[i]);
            if (left == 0) found = i;
            if (left) return;
            break;
        }
    }
    if (o->count != found) {
        u8 j = found;
        while (j < o->count - 1) {
            o->key[j] = o->key[j + 1];
            o->uses[j] = o->uses[j + 1];
            j++;
        }
        o->uses[o->count - 1] = 0;
        o->count--;
    }
}
extern "C" const u16* FUN_00158ee0(void*, u32);
extern "C" void FUN_001005c0(u16*, const u16*, u32);
extern "C" void FUN_001005b8(u16*, const u16*, u32);
extern "C" void FUN_00176ad8(u16*, u32, const void*, va_list);
extern "C" void FUN_003f2a54(void*, u32, void*, bool);
struct Slot {
    int a, b, c;
    u16 name[16];
    u16 text[0x200];
    int d, e, f;
    u8 g;
};
struct Link {
    int vt;
    u8 active;
    int b, c;
    int id;
    void Reset() {
        active = 0;
        c = 0;
        b = 0;
        id = -1;
    }
};
struct Obj373194 {
    u8 kind;
    Slot slot[16];
    int values[11];
    Link first, second;
    void Reset();
};
extern void* DAT_006fe9b8;
extern u16 DAT_008ad53c[];
extern u16 DAT_008ad13c[];
extern const u16 DAT_007413e4[];
static inline void Copy(u16* out, const u16* s) {
    FUN_001005c0(out, s, 0x200);
}
static inline void Put(u16* d, const u16* s, const u32& n) {
    if (d) FUN_001005b8(d, s, n);
}
static inline const u16* Find(const u32& id) {
    if (id == 0) return 0;
    return FUN_00158ee0(DAT_006fe9b8, id);
}
static inline void Lookup(u16* out, const u32& id) {
    const u16* s = Find(id);
    if (s) Copy(out, s);
    else Copy(out, DAT_007413e4);
}
static inline const u16* Format(u32 id, va_list a) {
    Lookup(DAT_008ad53c, id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, a);
    return DAT_008ad13c;
}
static inline Slot* SlotAt(Obj373194* e, const int& i) {
    return &e->slot[i];
}
static inline void SetText(const int& i, Obj373194* const& e, u32 id, ...) {
    va_list a;
    va_start(a, id);
    Slot* s = SlotAt(e, i);
    const u16* t = Format(id, a);
    Put(s->text, t, 0x200);
}
static inline void SetKind(Obj373194* const& e, const int& kind) {
    if (kind != 0) e->kind = kind;
}
struct Step {
    char p[0x267c];
    Obj373194 event;
};

// --- 0x3838CC: fills the event record of this step with kind 0x12 and one text, clears both of its links, then switches to the event state
extern "C" void FUN_003838cc(Step* o) {
    int n = 0;
    o->event.Reset();
    SetKind(&o->event, 0x12);
    SetText(n, &o->event, 0xca937c9f);
    o->event.first.Reset();
    o->event.second.Reset();
    FUN_003f2a54(o, 0x3ff5896c, &o->event, 1);
}
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& o) {
        *(int*)&x = *(const int*)&o.x;
        *(int*)&y = *(const int*)&o.y;
        *(int*)&z = *(const int*)&o.z;
    }
};
float FUN_00110688(float, float);
void FUN_00135108(float* sine, float* cosine, float angle);
void FUN_0056291c(Vec3* v, float sine, float cosine);
static inline bool IsZero(const float& f) {
    return (!(f > 1.1920929e-07f || f < -1.1920929e-07f)) ? 1 : 0;
}
static inline float Angle(float b, const float& a) {
    return FUN_00110688(-a, b) * 0.024543693f;
}
static inline void SetAngle(float* out, const float& a, const float& b) {
    if (!IsZero(a) || !IsZero(b)) *out = Angle(b, a);
    else *out = 0.0f;
}
static inline void SinCos(float* s, float* c, float angle) {
    FUN_00135108(s, c, angle * 40.743664f);
}

// --- 0x5643D0: turns a direction vector into two angles: the turn around the vertical axis, then, on a copy that is turned back by it, the pitch
extern "C" void FUN_005643d0(const Vec3* dir, float* pitch, float* yaw) {
    SetAngle(yaw, dir->z, dir->x);
    Vec3 t = *dir;
    if (!IsZero(*yaw)) {
        float s, c;
        SinCos(&s, &c, -*yaw);
        FUN_0056291c(&t, s, c);
    }
    SetAngle(pitch, t.x, t.y);
}
struct Animation {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void Stop();
    virtual void Start();
};
struct Window {
    char unknown_00[0x70];
    Animation* animation;
    void Start() { animation->Start(); }
    void Stop() { animation->Stop(); }
};
struct Screen;
extern "C" void FUN_004f28cc(Screen* screen);
extern "C" void FUN_004f2748(Screen* screen);
extern "C" void FUN_0051beac(void* item, int visible);
struct Screen {
    char unknown_0000[0x138];
    Window* window;
    char unknown_013c[0x2d4c];
    void* items[2];
    Window* GetWindow() { return window; }
    void SetItemVisible(int i, int visible) {
        if (items[i]) FUN_0051beac(items[i], visible);
    }
};
static inline void SetItemsVisible(Screen* owner, int visible) {
    Screen* o = owner;
    for (int i = 0; i < 2; i++) o->SetItemVisible(i, visible);
}
static inline void SetWindowVisible(Screen* o, const int& visible) {
    if (!visible) {
        FUN_004f2748(o);
        o->GetWindow()->Stop();
    } else {
        FUN_004f28cc(o);
        o->GetWindow()->Start();
    }
}
static inline void SetVisible(Screen* o, const int& visible) {
    SetWindowVisible(o, visible);
    SetItemsVisible(o, visible);
}

// --- 0x4182B4: shows or hides a screen: calls the matching open or close function, starts or stops the animation of its window and passes the state on to its two items
extern "C" void FUN_004182b4(Screen* o, bool visible) {
    SetVisible(o, visible);
}
extern "C" void FUN_0035ef44(void* target, int event, int argument);
struct Listener {
    int unknown_00;
    void* target;
    void Notify(const int& event) {
        FUN_0035ef44(target, event, 0);
    }
};
struct Condition {
    char unknown_00[0xc];
    u8 met;
};
struct Trigger {
    char unknown_00[8]; Condition* condition; char unknown_0c[8]; Listener* whenNot; Listener* whenMet;
    bool IsMet() const {
        if (!condition) return false;
        return condition->met != 0;
    }
};

// --- 0x3E1AEC: notifies one of two listeners with event 4, depending on whether the trigger's condition is met
extern "C" int FUN_003e1aec(Trigger* trigger) {
    if (trigger->IsMet()) {
        trigger->whenMet->Notify(4);
        done:
        return 1;
    }
    trigger->whenNot->Notify(4);
    goto done;
}
struct Player {
    char pad_0000[0x970];
    int sound;
    char pad_0974[0xb8c4];
    int mode;
};
struct Channel {
    char pad_000[0xd08];
    int playing;
};
extern "C" Player* DAT_006fcdf4;
extern "C" Channel* DAT_006fced8;
extern "C" void FUN_00456e18(Channel*, int, int sound, int);
extern "C" void FUN_0046c7ec(Player*, int sound);
static inline void SetIdle(Channel* c) {
    c->playing = 0;
}
static inline void StopSound(int sound, Player* const& player) {
    if (player->mode == 2) {
        FUN_00456e18(DAT_006fced8, 0, sound, 0);
        return;
    }
    FUN_0046c7ec(player, sound);
}
static inline void Stop(int sound, Player* player) {
    if (sound == 0) return;
    StopSound(sound, player);
    SetIdle(DAT_006fced8);
}

// --- 0x4698F8: stops the player's current sound, over the channel in mode 2, and marks the channel as idle
extern "C" void FUN_004698f8(void* unused) {
    Stop(DAT_006fcdf4->sound, DAT_006fcdf4);
}
struct Result57eae8 {
    u32 value;
    Result57eae8() {}
    Result57eae8(u32 x) : value(x) {}
    bool Is(u32 code) const { return value == code; }
};
struct Range57eae8 {
    u32 first, second;
};
extern u8 DAT_006ff5ed[];
extern "C" void FUN_002a8424(int milliseconds, int high);
extern "C" Result57eae8 FUN_002aab50(Range57eae8 range, u32 a, u32 b, u32 c);
static inline void WaitAndMark() {
    FUN_002a8424(1, 0);
    DAT_006ff5ed[1] = 1;
}

// --- 0x57EAE8: asks for a block of data up to three times, waiting one millisecond after each "busy" answer, and returns the last result code
extern "C" Result57eae8 FUN_0057eae8(void* self, Range57eae8 range, volatile u32 a, u32 b, u32 c) {
    Result57eae8 result;
    for (int tries = 0; tries < 3; tries++) {
        result = FUN_002aab50(range, a, b, c);
        if (!result.Is(0xc8a10bf0)) break;  // "busy" code
        WaitAndMark();
    }
    return result;
}
