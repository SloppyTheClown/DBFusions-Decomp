// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct TextureLoader;
struct ItemState;
struct MenuScene;
struct LayoutNode {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void SetState(int state);
    char p4[0x14]; char name[0x4c]; int index;
};
struct Context {
    int w0;
    int group;
};
extern const char* DAT_006fde74[];
extern ItemState* DAT_006fd720;
extern "C" int FUN_00303144(const char*, const char*);
extern "C" bool FUN_00451abc(ItemState*, int index, u32 mask);
extern "C" bool FUN_00451b20(ItemState*, u32 mask);
extern "C" Context* FUN_003f2f10(MenuScene*, u32 name);
extern "C" int FUN_0013680c(TextureLoader*, const char* path, int group, int);
extern "C" void FUN_0013cd08(LayoutNode* node, int texture, int, int);
extern "C" void FUN_00553a30(LayoutNode*, void (*callback)(void*), int);
extern "C" void FUN_0038e2e8(void*);
struct TextureLoader {
    int w0;
    int Load(const char* path, int group, int mode) { return FUN_0013680c(this, path, group, mode); }
};
struct Resources {
    char p0[0xf54];
    TextureLoader loader;
    TextureLoader* Loader() {
        return &loader;
    }
};
struct ResourcesRef {
    Resources* resources;
};
struct MenuScene {
    char p0[0x18];
    Resources* resources;
};
static inline bool IsNamed(LayoutNode* node, const char* name) {
    return FUN_00303144(node->name, name) == 0;
}
static inline void SetUpNode(LayoutNode* const& node, MenuScene* scene) {
    if (IsNamed(node, "Picture_icon_dragonball01")) {
        ResourcesRef ref;
        ref.resources = scene->resources;
        TextureLoader* loader = ref.resources->Loader();
        const char* path = DAT_006fde74[node->index];
        Context* context = FUN_003f2f10(scene, 0x1ed91fca);
        int texture = loader->Load(path, context->group, 0);
        FUN_0013cd08(node, texture, 1, 1);
    } else if (IsNamed(node, "Null_on")) {
        ItemState* items = DAT_006fd720;
        bool owned = FUN_00451abc(items, node->index, 1);
        node->SetState(owned);
        if (FUN_00451b20(items, 1)) FUN_00553a30(node, FUN_0038e2e8, 0);
    } else if (IsNamed(node, "Null_off")) {
        ItemState* items = DAT_006fd720;
        node->SetState(!FUN_00451abc(items, node->index, 1));
    }
}

// --- 0x38E340: sets up one node of a menu by its name: the dragon ball icon gets its texture, "Null_on" and "Null_off" are shown depending on whether the item is owned
extern "C" void FUN_0038e340(LayoutNode* node, MenuScene* scene) {
    SetUpNode(node, scene);
}
struct Item;
extern "C" void FUN_00501040(Item* p);
extern "C" void FUN_005012f4(Item* p);
struct Owner {
    char p[0x3b48];
    Item* item;
};
static inline Item* Get(Owner* o) {
    return o->item;
}
static inline Item*& Ref(Owner* o) {
    return o->item;
}
static inline void Put(Owner* o, Item* v) {
    const u32& at = 0x3b48;
    *(Item**)(at + (u32)o) = v;
}

// --- 0x47773C: ends and releases the owned item, when there is one, and forgets it
extern "C" void FUN_0047773c(Owner* o) {
    if (o->item) {
        FUN_00501040(Get(o));
        FUN_005012f4(Ref(o));
        Put(o, 0);
    }
}
typedef unsigned char u8;
struct Target {
    u8 p0[0xec];
    u32* state;
};
struct Listener {
    int p0;
    Listener* next;
    Target* target;
    u8 pc[8];
    int arg;
    void (*fn)(Target* t, int arg, int event);
    u8 p1c[4];
    u32 mask;
    u8 p24[8];
    u8 flags;
};
struct Hub {
    u8 p0[0xc];
    int queue;
    u32 queued;
    u8 p14[0xe0];
    Listener* first;
    u8 pf8[0xf8];
    u8 flags;
};
extern "C" int FUN_001377d8();
extern "C" void FUN_00113e84(int h);
extern "C" void FUN_0010cd64(Target* t, int event);
extern "C" void FUN_0010dbe0(Target* t, int event);
struct Lock {
    int saved;
    int on;
};
#define SEND(event) \
    for (Listener* n = o->first; n; n = n->next) { \
        if ((*n->target->state & 0xff) == 0 && (n->mask & mask)) { \
            if (n->fn) n->fn(n->target, n->arg, event); \
            else if (n->flags & 8) FUN_0010cd64(n->target, event); \
            else FUN_0010dbe0(n->target, event); \
        } \
    }

// --- 0x51DE28: sends the events of the wanted kinds to every listener whose mask fits, with the queue locked meanwhile when it holds such an event
extern "C" void FUN_0051de28(Hub* hub, u32 mask, u32 kinds) {
    Hub* o = hub;
    if (o->flags & 8) {
        Lock lock;
        if (o->queue && (o->queued & mask)) {
            lock.on = 1;
            lock.saved = FUN_001377d8();
            FUN_00113e84(o->queue);
        } else {
            lock.on = 0;
            lock.saved = 0;
        }
        if (kinds & 5) { SEND(5) }
        if (kinds & 2) { SEND(2) }
        if (lock.on) FUN_00113e84(lock.saved);
    }
}
struct Motion;
struct EffectManager;
struct GroundPoint {
    int x, z;
    GroundPoint(int a, int b) : x(a), z(b) {
    }
};
extern "C" void FUN_00517158(Motion* motion, int id, int a, int b, int c, int d);
extern "C" void FUN_004e4880(void* actor);
extern "C" void FUN_004e4fa4(void* actor, float speed);
extern "C" void FUN_0049109c(EffectManager* manager, const GroundPoint* point, void* actor, float radius);
extern EffectManager* DAT_006fbd64;
struct Motion {
    void Play(int id, int a, int b, int c, bool d) {
        FUN_00517158(this, id, a, b, c, d);
    }
};
struct Impact {
    float x, y, z; u8 active;
    void Set(float newX, float newY, float newZ) { z = newZ; y = newY; x = newX; }
    void Clear() { Set(0, 0, 0); active = 0; }
};
struct Actor {
    char unknown_00[0x28]; int positionX, positionY, positionZ; char unknown_34[0x13c - 0x34]; Motion* motion;
    void PlayMotion(int id, int a, int b, int c, bool d) { motion->Play(id, a, b, c, d); }
};
struct AttackActor : Actor {
    char unknown_140[0x12ec - 0x140];
    int duration, timer;
    char unknown_12f4[8];
    Impact impact;
};
static inline void AddShockwave(const GroundPoint& point, float radius, void* actor, EffectManager* manager) {
    FUN_0049109c(manager, &point, actor, radius);
}

// --- 0x4EA670: clears the impact of an attack actor, plays motion 3, adds a shock wave at its position and restarts its timer
extern "C" void FUN_004ea670(AttackActor* actor) {
    FUN_004e4880(actor);
    actor->impact.Clear();
    actor->PlayMotion(3, 0, 1, 0, true);
    FUN_004e4fa4(actor, 15.0f);
    AddShockwave(GroundPoint(actor->positionX, actor->positionZ), 9.0f, actor, DAT_006fbd64);
    actor->timer = actor->duration;
}
struct ColorBytes {
    u8 r, g, b, a;
};
struct ColorWord {
    u32 value;
};
struct ColorFloat {
    float r, g, b, a;
};
static inline float ToFloat(u8 value) {
    return value * (1.0f / 255.0f);
}
struct Tint {
    int cached; char unknown_04[0x10]; ColorFloat color;
    void SetColor(const ColorBytes& source) {
        const u8* component = &source.r;
        color.r = ToFloat(*component++);
        color.g = ToFloat(*component++);
        color.b = ToFloat(*component++);
        color.a = ToFloat(*component);
    }
};
struct Material {
    char unknown_00[8];
    Tint tint;
};
struct Model {
    char unknown_00[0x98c];
    Material* material;
};
struct Character {
    char unknown_00[8];
    Model* model;
    char unknown_0c[0x81];
    u8 tintEnabled;
    char unknown_8e[2];
    ColorBytes color;
    char unknown_94[0xbc];
    int overrideColor;
};

// --- 0x50F0C8: stores a character's new colour and passes it to the tint of its material unless an override is active
extern "C" void FUN_0050f0c8(Character* character, const ColorBytes* color) {
    *(ColorWord*)&character->color = *(const ColorWord*)color;
    if (character->overrideColor == 0 && character->tintEnabled) {
        Tint* tint = &character->model->material->tint;
        tint->SetColor(character->color);
        character->model->material->tint.cached = 0;
    }
}
struct Vec2 {
    float x, y;
    Vec2(float a, float b) {
        x = a;
        y = b;
    }
};
class Pane {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void SetPosition(const Vec2& position);
    char unknown_04[0x64];
    Vec2 offset;
    char unknown_70[8];
    Vec2 scale;
};
struct PaneGroup {
    char unknown_00[0x8c];
    Vec2 origin;
    char unknown_94[0x1a8 - 0x94];
    Pane** panes;
    u32 paneCount;
};
static inline void MovePane(const Vec2& origin, Pane* const& pane) {
    pane->SetPosition(Vec2(origin.x - pane->offset.x / pane->scale.x, origin.y - pane->offset.y / pane->scale.y));
}
static inline void MoveAll(PaneGroup* group) {
    for (u32 i = 0; i < group->paneCount; i++) {
        MovePane(group->origin, group->panes[i]);
    }
}

// --- 0x54DF94: moves every pane of a group to the group's origin minus the pane's scaled offset
extern "C" void FUN_0054df94(PaneGroup* owner) {
    PaneGroup* group = owner;
    MoveAll(group);
}
struct Task {
    virtual ~Task();
    virtual void Run();
    char pad_0004[0xffc];
    u8 done;
};
struct Loader {
    char pad_0000[0x1e];
    u8 paused;
    char pad_001f[0xcd];
    Task* task;
    char pad_00f0[0x445c];
    u8 step;
    u8 ready;
    void Next() { step++; }
};
extern "C" void FUN_00501fec(Loader*);
static inline void SetStep(Loader* o, int step) {
    o->step = step;
}
static inline void Advance(Loader* o) {
    if (o->ready != 1) return;
    switch (o->step) {
    case 1:
        SetStep(o, 2);
        break;
    case 2:
        SetStep(o, 3);
        break;
    case 3:
        FUN_00501fec(o);
        o->Next();
        break;
    }
}
static inline void RunTask(Loader* o) {
    if (o->task) {
        o->task->Run();
        if (o->task->done) {
            if (o->task) {
                delete o->task;
                o->task = 0;
            }
            o->ready = 1;
            o->Next();
        }
    }
}

// --- 0x4FCB20: advances a loader's step and runs its background task, deletes the task when it is done
extern "C" void FUN_004fcb20(Loader* o) {
    if (o->paused == 0) {
        Advance(o);
        RunTask(o);
    }
}
struct Con;
struct Part {
    u8 pad_00[0x6c];
    int sound;
    int effect;
};
struct Con {
    u8 pad_00[0x14];
    Part* part;
};
struct Effect {
    u8 pad_000[0x180];
    int kind;
};
struct SceneA {
    u8 pad_00000[0x33fcc];
    void* view;
};
struct SceneB {
    u8 pad_00000[0x33f10];
    void* view;
};
struct Bank;
extern Bank* DAT_006fced8;
extern SceneA* DAT_006fde94;
extern SceneB* DAT_006fdcac;
extern "C" int FUN_00431420(Con*, int);
extern "C" int FUN_00430028(Con*, int, int, int, int, int);
extern "C" void FUN_00431064(Con*, int);
extern "C" Effect* FUN_00454d68(Bank*, int id);
extern "C" void FUN_0035796c(void* view, int, Effect*, int);
extern "C" void FUN_00364880(void* view, int, Effect*, int);
extern "C" void FUN_00456e18(Bank*, Part*, int id, int);
static const int kNoId = -0x0b2420df;

// --- 0x436118: shows the effect and plays the sound of a character part when its action can start, always returns 0
extern "C" int FUN_00436118(Con* c, int a, int b) {
    int zero = 0;
    if (FUN_00431420(c, zero) == 0) return zero;
    int handle = FUN_00430028(c, a, b, 0, 0, 0);
    if (handle == 0) return zero;
    Part* part = c->part;
    if (part == 0) goto noPart;
    if (part->effect != 0 && part->effect != kNoId) {
        Effect* effect = FUN_00454d68(DAT_006fced8, part->effect);
        if (effect != 0 && effect->kind != -1) {
            if (DAT_006fde94 != 0 && DAT_006fde94->view != 0) {
                FUN_0035796c(DAT_006fde94->view, 0, effect, 1);
            } else if (DAT_006fdcac != 0 && DAT_006fdcac->view != 0) {
                FUN_00364880(DAT_006fdcac->view, 0, effect, 1);
            }
        }
    }
    FUN_00431064(c, handle);
    if (part->sound != 0 && part->sound != kNoId) {
        int sound = part->sound;
        FUN_00456e18(DAT_006fced8, part, sound, 0);
    }
    done:
    return zero;
    noPart:
    FUN_00431064(c, handle);
    goto done;
}
struct TypeTable538718 {
    int unknown_0, unknown_4;
    u32 count;
};
extern "C" int FUN_00511778(int type);
extern "C" u8 FUN_00511820(u8 format);
extern "C" u32 FUN_00511088(int format);
extern "C" int FUN_0051179c(u32 channel);
extern "C" u8 FUN_0050c324(int kind, int channelKind);
struct Layout538718 {
    char pad_000[0x188];
    char shareOnePosition;
    char pad_189[0x3b];
    u8 channelKind[16];
    int channelSize[15];
    TypeTable538718* table;
    u8* entries;  // 8 bytes each: +4 type, +5 format
    int unknown_218;
    u32 index;
    int position[14];
    int type;
    int channel;
    u32 alignment;
    u8 result;
    int enabledMask, wantedMask;
    u8 found;
    u8 Format() { return entries[index * 8 + 5]; }
    void Align(const u32& to) { position[0] = (to + position[0] - 1) & ~(to - 1); }
};

// --- 0x538718: reads the next type entries of a vertex layout: moves the write position on by the last component's size, looks up size and alignment of the new one, aligns the position, and stops at the first component that is enabled
extern "C" void FUN_00538718(Layout538718* o) {
    while (o->index < o->table->count) {
        if (o->index) {
            if (o->shareOnePosition) o->position[0] += o->channelSize[o->channel];
            else o->position[o->channel] += o->channelSize[o->channel];
        }
        o->type = o->entries[4 + o->index * 8];
        o->channel = FUN_00511778(o->type);
        int kind = FUN_00511820(o->Format());
        o->alignment = FUN_00511088(o->Format());
        if (o->alignment > 1 && o->shareOnePosition) o->Align(o->alignment);
        o->index++;
        if (o->wantedMask & o->enabledMask & (1 << (u8)o->channel)) {
            FUN_0051179c(o->channel);
            o->result = FUN_0050c324(kind, o->channelKind[o->channel]);
            return;
        }
    }
    o->found = 0;
}
struct Step {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual bool Ready();
};
struct Current {
    Step* step;
    int time;
};
struct Steps { char p0[0x24]; int count; Step* steps[8]; Current current;
    bool Select(int i) { bool r = false; Current* c = &current; c->step = steps[i]; c->time = r; r = true; return r; }  };

// --- 0x4E99A4: looks for the first step that is ready, makes it the current one with its time at 0 and returns 1; 0 when none is ready
extern "C" int FUN_004e99a4(Steps* o) {
    for (int i = 0; i < o->count; i++) {
        if (o->steps[i] && o->steps[i]->Ready()) {
            o->Select(i);
            return 1;
        }
    }
    return 0;
}
struct Range {
    int value;
    int max;
    char p8[0x38 - 8];
    int floor;
};
extern "C" Range* FUN_00136d00(void* p);
static inline int NotNegative(int v) {
    return v < 0 ? 0 : v;
}

// --- 0x4C56CC: splits an amount against the room left in a value range: stores the part that does not fit and the rest, for negative and positive amounts
extern "C" void FUN_004c56cc(void* p, int n, int* fit, int* rest) {
    Range* r = FUN_00136d00(p);
    int value = r->value, floor = r->floor, max = r->max;
    if (n < 0) {
        if (value >= max) { *fit = n; *rest = 0; }
        else { int room = max - value; const int& amount = -n; int over = NotNegative(amount - room); *fit = over; over = amount - over; *rest = over; }
    } else if (floor <= 0) { *fit = 0; *rest = n; }
    else { int over = NotNegative(n - floor); *fit = n - over; *rest = over; }
}
typedef unsigned short u16;
struct Entry {
    int words[15];
};
struct EntryTables {
    char p[0xc0];
    Entry* entries;
    Entry* At(u32 i) const {
        return &entries[i];
    }
};
struct TableOwner {
    char p[0x1c];
    EntryTables* tables;
};
extern "C" TableOwner DAT_006fc1b4;
static inline Entry* EntryAt(u16 v) {
    return DAT_006fc1b4.tables->At(v);
}

// --- 0x5916EC: address of a 60-byte table entry by id, 0 for id 0xffff
extern "C" Entry* FUN_005916ec(const u16* id) {
    u16 v = *id;
    if (v == 0xffff) return 0;
    return EntryAt(v);
}
