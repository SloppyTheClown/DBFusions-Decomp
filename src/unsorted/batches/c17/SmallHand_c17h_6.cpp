// Place a node at the height of its unit, armcc 5.04 (hand batch c17h). Names are placeholders.
typedef unsigned char u8;
typedef unsigned int u32;

struct V3 {
    float x, y, z;
};
struct Unit4733a8 {
    char p0[0xa8];
    float height;
    char pac[0xb1];
    bool active;
};
struct Table4733a8 {
    int unk;
};
extern "C" Table4733a8 DAT_0077271c;
extern "C" Unit4733a8* FUN_0055ece4(Table4733a8* table, int key);
struct Node4733a8;
extern "C" __weak void FUN_00514b40(Node4733a8* node);
struct Node4733a8 {
    char p0[0x34];
    V3 pos;
    char p40[0xb4];
    union {
        u32 flags;
        u8 flagsByte;
    };
    char pf8[0xec];
    int key;
};
static inline void SetPos(Node4733a8* o, const V3& v) {
    if (o->pos.x != v.x || o->pos.y != v.y || o->pos.z != v.z) {
        o->pos = v;
        __schedule_barrier();
        o->flags |= 0x38;
    }
    if (o->flagsByte & 0x38)
        FUN_00514b40(o);
}

static inline void Place(Node4733a8* o, Unit4733a8* e) {
    V3 v;
    v.x = 0.0f;
    v.y = e->height;
    v.z = 0.0f;
    SetPos(o, v);
}

// FUN_00514b40 is weak: the original calls it with bl + pop instead of a tail call.
extern "C" void FUN_004733a8(Node4733a8* o) {
    Unit4733a8* e = FUN_0055ece4(&DAT_0077271c, o->key);
    if (!e || !e->active)
        return;
    Place(o, e);
}
