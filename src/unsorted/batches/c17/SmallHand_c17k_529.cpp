// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include "unsorted/Event373194.h"
#include <string.h>
typedef unsigned int u32;
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct Item {
    char unknown[0x64];
    int index;
    char unknown_68[0x148];
    char name[0x64];
};
extern "C" int FUN_00303144(const char* a, const char* b);
extern "C" char* FUN_0053bbd4(Item* item);
extern "C" int FUN_00381190(char* list, int index);
extern "C" void FUN_003f2a54(char* object, u32 hash, char* event, bool now);
extern char* DAT_006fe0ec;
static inline bool Is(Item* item, const char* type) {
    return FUN_00303144(item->name, type) == 0;
}
static inline int CellAt(char* row, int column) {
    return (*(int (***)(char*, int))row)[0x2a](row, column);
}
extern "C" int FUN_0037ffc4(char* o, Item* item) {
    if (Is(item, "char")) {
        char* row = FUN_0053bbd4(item);
        int column = item->index;
        if (row && column != -1) return FUN_00381190(o + 0x6d4, CellAt(row, column));
        return -1;
    }
    if (Is(item, "team_char")) {
        char* team = DAT_006fe0ec;
        if (team) return AT(int, team + item->index * 4, 0x4468);
        return 0;
    }
    return 0;
}

// --- 0x3800EC: handles list item events: stores the character a char or team_char item stands for, or starts the short_y event
extern "C" int FUN_003800ec(char* o, Item* item, int event) {
    switch (event) {
    case 1:
    case 2:
        if (Is(item, "char") || Is(item, "team_char")) AT(int, o, 0xe1c) = FUN_0037ffc4(o, item);
        break;
    case 0:
        if (Is(item, "short_y")) FUN_003f2a54(o, 0x75beb734, o + 0xdfc, true);
        break;
    }
    return 1;
}
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
struct Limits {
    char p0[0x44];
    s16 hold;
    s16 repeat;
};
struct Pad {
    char p0[0x12a4];
    Limits limits;
};
struct Menu {
    char p0[0x3bc0];
    s8 locked;
};
struct Timer {
    char p0[0xc];
    Menu* menu;
    char p10[0xc];
    int held;
    int pressed;
    int buttons;
    int frames;
    char p2c[0x18];
    u8 released;
    s8 paused;
    s8 active;
};
struct KeyRepeat {
    char p0[0x500];
    Timer timer;
};
extern Pad* DAT_006fbeec;
extern int DAT_006fed9c;
static inline Limits* LimitsOf(Pad* pad) {
    return &pad->limits;
}

// --- 0x4B8174: key repeat of a held button: on release it files the buttons as a short or a long press, otherwise it counts the frames up to the limit
extern "C" void FUN_004b8174(KeyRepeat* keys) {
    Limits* limits = LimitsOf(DAT_006fbeec);
    u8 released = keys->timer.released;
    const Timer* timer = &keys->timer;
    if (released) {
        if (keys->timer.frames < limits->hold) keys->timer.pressed |= keys->timer.buttons;
        else keys->timer.held |= keys->timer.buttons;
        keys->timer.frames = 0;
        keys->timer.buttons = 0;
        return;
    }
    if (!timer->paused && timer->active && !keys->timer.menu->locked) {
        keys->timer.frames += 60 / DAT_006fed9c;
        keys->timer.frames = keys->timer.frames < limits->repeat ? keys->timer.frames : limits->repeat;
    }
}
struct Vec3 {
    float x, y, z;
    void Set(float x_, float y_, float z_) {
        x = x_;
        y = y_;
        z = z_;
    }
};
struct View {
    int left, top, right, bottom;
};
struct Camera {
    char p0[0x428];
    View view;
};
struct Stage {
    char p0[0x33];
    u8 loaded;
    char p34[0x1784 - 0x34];
    Camera camera;
};
struct ShadowPlane {
    char p0[0x28];
    void* models[32];
    int texture;
    char material[0x128];
    float angle;
    char p1d8;
    bool done;
    char p1da[6];
    u32 modelCount;
    View view;
};
extern void* DAT_006fef00;
extern void* DAT_006fecdc;
extern Stage* DAT_006fcb78;
extern "C" int FUN_001188b0(void* loader, int texture);
extern "C" void* FUN_001245ac(void* loader, int texture, int index);
extern "C" int FUN_00124574(void* loader, const char* path, int count, void* heap);
extern "C" void FUN_0013a690(void* material, void* texture, int index, void* heap);
extern "C" float FUN_0011d430(float angle);
extern "C" void FUN_0043b0e4(void* model, void* material, Vec3* corners, int rotated, float angle);
static inline Camera* CameraOf(Stage* stage) {
    return stage && stage->loaded ? &stage->camera : 0;
}

// --- 0x46276C: loads the shadow texture of the adventure map, builds the four corners for the camera angle and gives material and corners to all models
extern "C" s8 FUN_0046276c(ShadowPlane* plane) {
    if (!plane->done) {
        if (!plane->texture) {
            plane->texture = FUN_00124574(DAT_006fef00, "adventure/comm/shadow01.jtex", 1, DAT_006fecdc);
            return 1;
        }
        if (!FUN_001188b0(DAT_006fef00, plane->texture)) return 1;
        Camera* camera = CameraOf(DAT_006fcb78);
        if (!camera) return 1;
        plane->view.left = CameraOf(DAT_006fcb78)->view.left;
        plane->view.top = camera->view.top;
        plane->view.right = camera->view.right;
        plane->view.bottom = camera->view.bottom;
        float const zero = 0.0f;
        float depth = 1.0f;
        float none = zero;
        float width = depth;
        int rotated = 0;
        float angle = none;
        if (plane->angle != none) {
            rotated = 1;
            angle = plane->angle * 0.017453292f;
            depth *= FUN_0011d430(angle * 40.7436637f);
        }
        Vec3 corners[4];
        float left;
        left = -1.0f;
        corners[0].Set(left, zero, -depth);
        corners[1].Set(width, zero, -depth);
        corners[2].Set(width, zero, depth);
        corners[3].Set(-1.0f, zero, depth);
        FUN_0013a690(plane->material, FUN_001245ac(DAT_006fef00, plane->texture, 1), 0, DAT_006fecdc);
        for (u32 i = 0; i < plane->modelCount; i++) {
            if (plane->models[i]) FUN_0043b0e4(plane->models[i], plane->material, corners, rotated, angle);
        }
        plane->done = 1;
    }
    return plane->done;
}
struct Child {
    virtual ~Child();
    virtual void Update();
    char unknown_004[0xffc];
    u8 done;
    int result;
};
struct Screen {
    char unknown_000[0x1110];
    u8 busy;
    void SetBusy(u8 value) { busy = value; }
};
struct Input {
    char unknown_00[0x36];
    bool locked;
    void SetLocked(bool value) { locked = value; }
};
struct Settings {
    char unknown_000[0x538];
    u8 paused : 1;
    u8 rest : 7;
};
struct Game {
    char unknown_000[0x909];
    u8 changed;
    char unknown_90a[0x22];
    int count;
};
extern Screen* DAT_006fced8;
extern Input* DAT_006fcea0;
extern Settings* DAT_006fd868;
extern void* DAT_006fceb8;
extern Game* DAT_006fcdf4;
extern "C" void FUN_00457204(Screen*);
extern "C" void FUN_00463c68(void*);
struct Owner {
    char unknown_00[0xac];
    Child* child;
    u8 active, inputLocked, screenLocked;
    char unknown_b3[0x33e89 - 0xb3];
    u8 pending;
    int IsPending() const { return pending; }
    void SetPending(u8 value) {
        const u32& offset = 0x33e89;
        *(u8*)(offset + (u32)this) = value;
    }
};
static inline void SetBusy(bool value) {
    if (DAT_006fced8) DAT_006fced8->SetBusy(value);
}
static inline void SetLocked(const u8& value) {
    if (DAT_006fcea0) DAT_006fcea0->SetLocked(value);
}
static inline void MarkChanged(Game* const& game) {
    game->changed = 1;
    game->count = 1;
}

// --- 0x3A55B4: updates the open child window, closes it when it is done and handles its result
extern "C" void FUN_003a55b4(Owner* owner) {
    if (owner->child) {
        owner->child->Update();
        if (owner->child->done) {
            int result = owner->child->result;
            owner->active = 0;
            delete owner->child;
            owner->child = 0;
            if (owner->IsPending()) {
                SetBusy(0);
                owner->SetPending(0);
            }
            if (owner->inputLocked) {
                owner->inputLocked = 0;
                SetLocked(0);
            }
            if (owner->screenLocked) {
                owner->screenLocked = 0;
                DAT_006fced8->busy = 0;
                DAT_006fcea0->locked = 0;
            }
            DAT_006fd868->paused = 0;
            if (result == 0x25) {
                if (DAT_006fceb8) FUN_00463c68(DAT_006fceb8);
                MarkChanged(DAT_006fcdf4);
            } else if (result == 0x20) {
                FUN_00457204(DAT_006fced8);
            }
        }
    } else if (owner->active) {
        owner->active = 0;
    }
}
struct Pair {
    u32 key;
    union {
        int i;
        float f;
    };
};
struct Table {
    u32 count;
    Pair pairs[1];
};
struct Header {
    int unknown[2];
    int floatOffset, intOffset;
};
struct HeaderPtr {
    const Header* header;
    operator const Header*() const { return header; }
    operator const char*() const { return (const char*)header; }
    const Header* operator->() const { return header; }
};
struct Reader {
    int unknown[2];
    HeaderPtr header;
};
struct Params {
    int a, b, c;
    float d, e;
    int f;
};
static inline const Pair* IntPairs(const HeaderPtr& base, const int& offset) {
    return ((const Table*)((const char*)base + offset))->pairs;
}
static inline const Pair* PairsAt(const char* base, int offset) {
    return ((const Table*)(base + offset))->pairs;
}
static inline const Pair* FloatPairs(const Header* const& base, const int& offset) {
    return ((const Table*)((const char*)base + offset))->pairs;
}
static inline void ReadInt(const Reader* reader, u32 key, int* out) {
    for (const Pair* pair = IntPairs(reader->header, reader->header->intOffset); pair->key != 0xffffffff; pair++) {
        if (pair->key == key) {
            *out = pair->i;
            break;
        }
    }
}
static inline float ReadFirstFloat(const Reader* reader, u32 key) {
    float value;
    const HeaderPtr& header = reader->header;
    for (const Pair* pair = PairsAt(reader->header, header->floatOffset); pair->key != 0xffffffff; pair++) {
        if (pair->key == key) {
            value = pair->f;
            break;
        }
    }
    return value;
}
static inline float ReadFloat(const Reader* reader, u32 key) {
    float value;
    const HeaderPtr& header = reader->header;
    for (const Pair* pair = FloatPairs(header, header->floatOffset); pair->key != 0xffffffff; pair++) {
        if (pair->key == key) {
            value = pair->f;
            break;
        }
    }
    return value;
}
static inline int ReadRaw(const Reader* reader, u32 key) {
    int value;
    const HeaderPtr& header = reader->header;
    for (const Pair* pair = FloatPairs(reader->header, header->floatOffset); pair->key != 0xffffffff; pair++) {
        if (pair->key == key) {
            value = pair->i;
            break;
        }
    }
    return value;
}

// --- 0x3F1E78: reads three integers and three floats of a parameter record from the key/value tables of its file
extern "C" void FUN_003f1e78(const Reader* reader, Params* out) {
    ReadInt(reader, 0x7e814a4f, &out->a);
    ReadInt(reader, 0xd76f10c1, &out->b);
    ReadInt(reader, 0xe44dad48, &out->c);
    out->d = ReadFirstFloat(reader, 0xc05fab17);
    out->e = ReadFloat(reader, 0x8c794f11);
    out->f = ReadRaw(reader, 0x076940f2);
}
extern "C" void _ZN9Obj3731945ResetEv(void* event);
extern "C" int FUN_00422ef0();
extern "C" int FUN_00591540(int game);
extern "C" void FUN_0059129c(int game, int slot, void* name, int size);
extern "C" int FUN_0058ecb0(int game, int slot, int stat);
struct SlotRow {
    u8 name[0x14];
    int stats[5];
};
struct SlotTable {
    int current;
    SlotRow rows[8];
};
class Sub3DF510 {
public:
    Sub3DF510();
    virtual ~Sub3DF510();
    Event373194 event;
    int selected;
    u8 state, done;
    int totals[5];
    SlotTable table;
};
Sub3DF510::Sub3DF510() : state(2), done(0) {
    state = 2;
    done = 0;
    _ZN9Obj3731945ResetEv(&event);
    for (int i = 0; i < 5; i++) totals[i] = 0;
    memset(&table, 0, sizeof(table));
    table.current = FUN_00591540(FUN_00422ef0());
    for (u32 slot = 0; slot < 8; slot++) {
        FUN_0059129c(FUN_00422ef0(), slot, table.rows[slot].name, 9);
        for (u32 stat = 0; stat < 5; stat++) {
            table.rows[slot].stats[stat] = FUN_0058ecb0(FUN_00422ef0(), slot, stat);
        }
    }
    selected = FUN_00591540(FUN_00422ef0());
}
struct V3 {
    float x, y, z;
};
struct Extra {
    int a, b, c, d, e;
    u8 f;
    void Clear() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; }
};
struct Sound;
extern "C" void FUN_00517158(Sound*, int, int, int, int, int);
struct Sound {
    void Play(int id, int a, int b, int c, u8 on) { FUN_00517158(this, id, a, b, c, on != 0); }
};
struct Actor {
    char p[0x28];
    V3 pos;
    char q[0x13c - 0x34];
    Sound* sound;
    char r[0x164 - 0x140];
    char part[0x12f4 - 0x164];
    void Play(int id, bool on, int c, int b, const int& a) { sound->Play(id, a, b, c, on); }
};
struct O : Actor {
    Extra extra;
};
extern "C" void FUN_004e4880(O*);
extern "C" void FUN_004e4468(void*, float, float, V3*);
extern "C" void FUN_004f2a78(O*, int);
extern "C" void FUN_004e4fa4(O*, float);
static inline void Start(O* const& o) {
    o->Play(0, true, 0, 2, 0);
    o->extra.Clear();
}

// --- 0x4E7580: start step of an effect actor: runs the base start, sets up the part at 0x164, plays sound 0, clears the counters at 0x12f4 and sets the scale to one half
extern "C" void FUN_004e7580(O* o) {
    FUN_004e4880(o);
    FUN_004e4468(o->part, -0.5f, 0.8f, &o->pos);
    Start(o);
    FUN_004f2a78(o, 1);
    FUN_004e4fa4(o, 0.5f);
}
