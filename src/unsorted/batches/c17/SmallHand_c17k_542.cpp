// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct Vec3 {
    float x, y, z;
};
struct Unit {
    char pad_00[0xdc];
    int layer;
};
struct Item {
    char pad_00[0xc];
    u32 flags;
    char pad_10[0x18];
    int layer;
};
extern char DAT_0077271c[];
extern const Vec3 DAT_00772420, DAT_0077242c;
extern "C" int FUN_00592e1c(Unit*, int);
extern "C" int FUN_00500d54(u32, int, int, const Vec3*, const Vec3*, const Vec3*, int, int, int, int, int, int);
extern "C" Item* FUN_0055ece4(void* items, int handle);
extern "C" void FUN_0011ed10(u32, int, int, int, int, int, int);
extern "C" void FUN_0042ea28(Unit*, int, int, int, int, int, int);
static inline Item* FindItem(int handle) {
    void* items = DAT_0077271c;
    return FUN_0055ece4(items, handle);
}
struct Effect {
    char pad_00[0x20];
    int handle;
    void Open(Unit* unit) {
        if (!handle) {
            int created = FUN_00500d54(0x6e4ce91c, 0, 0x500000, &DAT_00772420, &DAT_00772420, &DAT_0077242c, 1, 0, 1, 0, 0, -1);
            handle = created;
            Item* item = FindItem(created);
            if (item) {
                item->layer = unit->layer;
                item->flags &= ~0x800;
            }
        }
    }
};
struct Owner {
    int unknown_00;
    Unit* unit;
    char pad_08[0x1214 - 8];
    Effect effect;
    Effect* GetEffect() { return &effect; }
};
static inline void PlaySound(u32 id) {
    FUN_0011ed10(id, 0, 0, 0, 0, 0, -1);
}
static inline void Begin(Owner* o) {
    Effect* const effect = o->GetEffect();
    effect->Open(o->unit);
    PlaySound(0x7ea0a490);
}

// --- 0x48F3A8: unless the unit is already in state 1, opens the owner's effect on the unit's layer and plays a sound; then sends message 0xa5 to the unit
extern "C" void FUN_0048f3a8(Owner* o) {
    if (!FUN_00592e1c(o->unit, 1)) Begin(o);
    const int& messageKind = 0xa5;
    FUN_0042ea28(o->unit, 0, messageKind, 2, 0, 0, 1);
}
