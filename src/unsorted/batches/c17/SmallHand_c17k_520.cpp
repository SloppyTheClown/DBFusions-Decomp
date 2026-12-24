// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
typedef unsigned int u32;
struct LayoutNode {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void SetState(int state);
    char p4[0x60]; int group;
};
struct Picture;
extern "C" void FUN_00145e24(char* out, const char* in, int size);
extern "C" LayoutNode* FUN_0013cc5c(LayoutNode* root, u32 name, int group);
extern "C" void FUN_0013cd08(LayoutNode* node, int texture, int, int);
extern "C" void FUN_00360530(Picture*, const char* prefix, int number, char* path);
struct TextureLoader;
extern "C" int FUN_0013680c(TextureLoader*, const char* path, int group, int);
struct TextureLoader {
    int w0;
    int Load(const char* path, const int& group, int mode) { int texture = FUN_0013680c(this, path, group, mode); return texture; }
};
struct Resources {
    char p0[0xf54];
    TextureLoader loader;
    TextureLoader* Loader() {
        return &loader;
    }
};
struct Context {
    Resources* resources; int group; LayoutNode* root;
    LayoutNode* Find(u32 name) { return FUN_0013cc5c(root, name, root->group); }
};
struct ContextRef {
    Context* context;
};
struct Target {
    TextureLoader* loader; int group;
    Target(Context* c) : loader(c->resources->Loader()), group(c->group) {}
    int Load(const char* path) { return loader->Load(path, group, 0); }
};
struct Picture {
    int w0; Context* context; int texture; int number; char path[0x40];
    void Apply() {
        LayoutNode* node = context->Find(0x30326d5c);
        if (node) {
            if (texture) {
                FUN_0013cd08(node, texture, 1, 1);
                node->SetState(1);
            } else {
                FUN_0013cd08(node, texture, 1, 1);
                node->SetState(0);
            }
        }
    }
    void Load(const char* prefix, int newNumber) {
        if (context && prefix) {
            ContextRef ref;
            ref.context = context;
            Target target(ref.context);
            char newPath[0x40];
            FUN_00360530(this, prefix, newNumber, newPath);
            const char* name = newPath;
            texture = target.Load(name);
            number = newNumber;
            FUN_00145e24(path, newPath, 0x40);
            Apply();
        }
    }
};
// --- 0x360530: writes the file name of a numbered picture with a prefix
extern "C" void FUN_00360530(Picture*, const char* prefix, int number, char* path) {
    snprintf(path, 0x40, "ui/picture/%s%02u.jtex", prefix, number);
}

// --- 0x360568: loads a numbered picture by prefix and number, remembers its path and shows it on the picture node
extern "C" void FUN_00360568(Picture* picture, const char* prefix, int number) {
    picture->Load(prefix, number);
}
typedef unsigned char u8;
typedef short s16;
struct Effect {
    char unknown_00[0xc];
    u32 flags;
    char unknown_10[0x18];
    int layer;
};
struct Unit {
    char unknown_00[0xdc];
    int layer;
};
struct Fighter {
    char unknown_00[0x50c]; Unit* unit; char unknown_510[0x14]; u8 blocked; char unknown_525[3]; int energy;
    bool HasEnergy(int needed) const { return energy >= needed; }
};
struct AuraTimer {
    int frames;
    void Clear() {
        frames = 0;
    }
};
struct Aura {
    char unknown_00[0x18];
    Fighter* fighter;
    char unknown_1c[0xa4];
    AuraTimer timer;
    int unknown_c4, unknown_c8;
    void* effect;
};
struct BattleSettings {
    char unknown_00[0x12ea];
    const s16 auraEnergy;
};
extern "C" void* FUN_00500d54(u32 id, int a, int b, char* c, char* d, char* e, int f, int g, int h, int i, int j, int k);
extern "C" Effect* FUN_0055ece4(void* manager, void* key);
extern "C" void FUN_00501040(void* effect);
extern BattleSettings* DAT_006fbeec;
extern char DAT_00772420[], DAT_0077242c[], DAT_0077271c[];
static inline void* StartEffect(const u32 id) {
    return FUN_00500d54(id, 0, 0x500000, DAT_00772420, DAT_00772420, DAT_0077242c, 1, 0, 1, 0, 0, -1);
}
static inline bool AttachEffect(Unit* const unit, void* key) {
    Effect* effect = FUN_0055ece4(DAT_0077271c, key);
    if (effect) {
        effect->layer = unit->layer;
        effect->flags &= ~0x800;
        return true;
    }
    return false;
}
static inline bool HasAuraEnergy(const Fighter* const& fighter, BattleSettings* settings) {
    return fighter->HasEnergy(settings->auraEnergy);
}
static inline bool CanStart(Aura* aura, Fighter* fighter) {
    return aura->effect == 0 && !(fighter->blocked & 0xa);
}
static inline void Update(Aura* aura) {
    Fighter* fighter = aura->fighter;
    if (HasAuraEnergy(aura->fighter, DAT_006fbeec) && CanStart(aura, fighter)) {
        Unit* unit = aura->fighter->unit;
        AttachEffect(unit, StartEffect(0x6549bf34));
        FUN_00501040(aura->effect);
        aura->effect = StartEffect(0x86ca9896);
        aura->timer.Clear();
        AttachEffect(unit, aura->effect);
    }
}

// --- 0x4B5FA4: starts the aura effect of a fighter that has enough energy and attaches it to the unit's layer
extern "C" void FUN_004b5fa4(Aura* aura) {
    Update(aura);
}
