// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
struct Message {
    unsigned id;
    int first;
    int second;
    void Set(unsigned newId, const int& a, const int& b) {
        id = newId;
        first = a;
        second = b;
    }
};
extern Message DAT_007563d4;
extern "C" void FUN_003f4580(void* screen);
extern "C" void FUN_003f2b68(void* screen, unsigned messageId, int kind, Message* message);
struct Selection {
    int first;
    int second;
};
struct ScreenState {
    char unknown_4000[0x468];
    unsigned char mode;
    char unknown_4469[0x83];
    int result;
    char unknown_44f0[0xf8];
    Selection selection;
};
struct Screen {
    char unknown_0000[0x4000];
    ScreenState state;
};
static inline unsigned char Mode(Screen* o) {
    unsigned offset = 0x4468;
    return *(unsigned char*)(offset + (unsigned)o);
}
static inline int Result(Screen* o) {
    unsigned offset = 0x44ec;
    return *(int*)(offset + (unsigned)o);
}
static inline bool IsNoResult(int result) {
    if (result == 0 || result == 0x44c) return true;
    return false;
}

// --- 0x3C8A50: sends one of three messages of the selection screen: the chosen pair in mode 0, else the first value of the pair, or "nothing" when the result is 0 or 0x44c
extern "C" void FUN_003c8a50(Screen* o) {
    FUN_003f4580(o);
    ScreenState& ref = o->state; ScreenState* state = &ref;
    if (Mode(o) == 1) {
        if (!IsNoResult(Result(o))) {
            DAT_007563d4.Set(0x376a86ac, state->selection.first, -1);
            FUN_003f2b68(o, 0x376a86ac, 2, &DAT_007563d4);
            return;
        }
        FUN_003f2b68(o, 0xd8ea73b5, 2, 0);
    } else {
        DAT_007563d4.Set(0xc7d948f, state->selection.first, state->selection.second);
        FUN_003f2b68(o, 0xc7d948f, 1, &DAT_007563d4);
    }
}
typedef long long s64;
typedef long long s64;
struct Tick {
    s64 value;
    Tick() : value(0) {}
    Tick(s64 v) : value(v) {}
};
struct Timer {
    char unknown_00[0x28];
    Tick elapsed;
    void Reset() { elapsed = Tick(); }
};
struct TimerOwner {
    char unknown_00[0x2c0];
    Timer timer;
};

// --- 0x4FCE1C: sets the 64-bit elapsed time of the object's timer back to zero and returns 0
extern "C" s64 FUN_004fce1c(TimerOwner* o) {
    o->timer.Reset();
    return 0;
}
typedef unsigned int u32;
struct Node;
struct Links {
    Node *up, *down, *left, *right;
};
struct Node {
    char pad_000[0x64];
    int group;
    char pad_068[0x190];
    Links links;
};
struct Scene {
    char pad_00[8];
    Node* root;
};
struct Owner {
    int unknown_00;
    Scene* scene;
};
extern "C" Node* FUN_0013cc5c(Node* n, u32 hash, int group);
static inline void SetLinks(Node* const n, Node* up, Node* down, Node* left, Node* const right) {
    n->links.up = up;
    n->links.down = down;
    n->links.left = left;
    n->links.right = right;
}
static inline Node* Find(Node* n, u32 hash) {
    return FUN_0013cc5c(n, hash, n->group);
}
static inline void LinkButtons(Owner* o) {
    Node* const first = Find(Find(o->scene->root, 0x9afa916d), 0x16dd9ce5);
    Node* second;
    second = Find(Find(o->scene->root, 0xb1d7c2ae), 0x16dd9ce5);
    SetLinks(first, 0, second, 0, second);
    SetLinks(second, first, 0, first, 0);
}

// --- 0x3E5D20: links two buttons of the layout with each other for up/down and left/right
extern "C" void FUN_003e5d20(Owner* owner) {
    Owner* o = owner;
    LinkButtons(o);
}
typedef signed char s8;
struct Rates {
    char pad_00[0xf0];
    float factor;
    float Factor() const { return factor; }
};
struct Game {
    char pad_0000[0x1784];
    Rates rates;
    Rates& GetRates() { return rates; }
};
struct Object {
    char pad_000[0x20c];
    int scaled;
    char pad_210[0x2c];
    float range;
};
extern "C" Game* DAT_006fcb78;
extern "C" s8 FUN_0043aad4(Object* o);
static inline float BaseRate(Object* o) {
    if (FUN_0043aad4(o) == 0) return 0.6666667f;
    return 0.7692308f;
}
static inline float Limit(Object* o, float range) {
    float rate = BaseRate(o);
    float limit = range * rate;
    if (o->scaled) limit = DAT_006fcb78->GetRates().Factor() * limit;
    return limit;
}

// --- 0x4490F4: tells whether a distance lies within the object's range, scaled by its state and the game's factor
extern "C" bool FUN_004490f4(Object* o, float distance) {
    const float range = o->range;
    float limit;
    limit = Limit(o, range);
    return distance < limit;
}
struct State {
    int a;
    int b;
    int pad_08[16];
    int data;
    int pad_4c[3];
    int id;
};
extern "C" void FUN_0050fe48(State* o, int id, int zero, u32 flags, void* heap);
static inline void Create(State* o, int id, u32 flags, void* heap) {
    flags |= 0x10000;
    FUN_0050fe48(o, id, 0, flags, heap);
}

// --- 0x510F98: copies the head of a state and creates its data with the extra flag 0x10000
extern "C" void FUN_00510f98(State* o, const State* source, u32 flags, void* heap) {
    o->data = source->data;
    o->a = source->a;
    o->b = source->b;
    Create(o, source->id, flags, heap);
}
#define AT(t, p, o) (*(t*)((char*)(p) + (o)))
struct Size {
    float x, y;
};
extern "C" void FUN_00494ef4(void* o, int index, float ratio);
static inline void SetSize(int index, const float& value, char* o, int kind) {
    char* e = o + index * 12 + 0x9000;
    const float& inverse = 1.0f / (AT(Size, e, 0x238).x * AT(Size, e, 0x238).y);
    switch (kind) {
    case 0: {
            Size n;
            AT(float, e, 0x234) = value;
            n.y = 1.0f;
            n.x = value;
            AT(Size, e, 0x238) = n;
            break;
        }
    case 1:
        AT(float, e, 0x238) = value;
        break;
    case 2:
        AT(float, e, 0x23c) = value;
        break;
    }
    Size size = AT(Size, e, 0x238);
    float ratio = size.x * size.y;
    ratio *= inverse;
    FUN_00494ef4(o, index, ratio);
}

// --- 0x494E8C: sets the value, width or height of an entry and scales the others by the ratio of the new to the old area
extern "C" void FUN_00494e8c(char* o_, int index, int kind_, float value) {
    int kind = kind_;
    char* o = o_;
    SetSize(index, value, o, kind);
}
