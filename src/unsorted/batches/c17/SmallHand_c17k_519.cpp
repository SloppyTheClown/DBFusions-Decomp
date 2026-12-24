// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned short u16;
struct Fighter {
    char p0[0x146];
    u16 kind;
    int form;
};
struct FighterInfo {
    char p0[0x1c];
    int icon;
};
struct IconTable;
struct Icon;
extern "C" IconTable* FUN_00593e40(void*);
extern void* DAT_006fbeec;
extern "C" int FUN_00170488(Fighter*);
extern "C" FighterInfo* FUN_00591994(Fighter*);
extern "C" int FUN_00128c5c(const char* name);
extern "C" Icon* FUN_0058efb0(IconTable*, int kind, int icon);
extern "C" void FUN_00407e84();
extern "C" int FUN_00407a20(int node, int, int form, Icon*, int texture);
struct TextureLoader;
extern "C" int FUN_0013680c(TextureLoader*, const char* path, int group, int);
struct TextureLoader {
    int w0;
    int Load(const char* path, int group, int mode) { int texture = FUN_0013680c(this, path, group, mode); return texture; }
};
struct Resources {
    char p0[0x10];
    TextureLoader loader;
};
struct Slot {
    int picture;
    int node;
};
struct Timeline {
    Resources* resources;
    char p4[0x6498];
    Slot slots[1];
};

// --- 0x3F8404: fills one slot of the battle timeline: icon of the fighter (enemy or player set), character texture and form
extern "C" void FUN_003f8404(Timeline* timeline, int index, Fighter* fighter) {
    IconTable* icons = FUN_00593e40(DAT_006fbeec);
    Icon* icon;
    if (!FUN_00170488(fighter)) {
        icon = FUN_0058efb0(icons, FUN_00128c5c("char_icon_timeline_p"), FUN_00591994(fighter)->icon);
    } else {
        icon = FUN_0058efb0(icons, FUN_00128c5c("char_icon_timeline_e"), FUN_00591994(fighter)->icon);
    }
    FUN_00407e84();
    int texture = timeline->resources->loader.Load("ui/btl_order/timeline01_char01_charalpha01.jtex", 1, 0);
    int form = fighter->kind == 0x202 ? fighter->form : 0;
    timeline->slots[index].picture = FUN_00407a20(timeline->slots[index].node, 0, form, icon, texture);
}
struct ValuePair {
    int first;
    int second;
};
struct Stats {
    int value_00;
    int value_04;
    int value_08;
    int value_0c;
    int value_10;
    char unknown_14[0x10];
    int value_24;
    int value_28;
    int value_2c;
    ValuePair pairs[2];
    int value_40;
    int list[4];
    const ValuePair& Pair(int i) const { return pairs[i]; }
    int ListValue(int i) const { return list[i]; }
};
struct Item {
    char unknown_00[8];
    Stats stats;
};
static inline void ReadValue(int* result, const Item* x, const int& key, int i, const Stats* stats) {
    switch (key) {
    case 0x55eb0294:
        *result = x->stats.Pair(i).first;
        break;
    case 0x9f9d89d6:
        *result = x->stats.value_08;
        return;
    case 0xb27655c0:
        *result = x->stats.value_2c;
        return;
    case 0xca809b86:
        *result = stats->ListValue(i);
        return;
    case 0xd0e0396a:
        *result = x->stats.value_10;
        return;
    case 0xe89ab940:
        *result = x->stats.value_04;
        return;
    case 0xf4fe778e:
        *result = x->stats.value_40;
        return;
    case 0x0694d86c:
        *result = x->stats.value_0c;
        return;
    case 0x22ec3202:
        *result = x->stats.Pair(i).second;
        return;
    case 0x2b7f047a:
        *result = x->stats.value_28;
        return;
    case 0x5c7834ec:
        *result = x->stats.value_24;
        return;
    }
}

// --- 0x56A1C4: reads one value of an item by the hash of its name: a fixed field, the indexed entry of the list or one half of the indexed pair
extern "C" void FUN_0056a1c4(int* result, const Item* x, int key, int i) {
    const Stats* stats = &x->stats;
    ReadValue(result, x, key, i, stats);
}
typedef unsigned int u32;
typedef unsigned char u8;
struct Texture;
struct Renderer;
extern "C" void FUN_0013787c(Texture* texture, int slot, Texture* bound);
extern "C" void FUN_00139890(Renderer* renderer, u32 shader);
extern "C" int FUN_00139980(Renderer* renderer);
extern "C" void FUN_00155ea4(void* target, int, void* depth, int, int);
extern void* DAT_00764170;
struct Material {
    char pad_00[8];
    int blend;
    u32 color[4];
    char pad_1c[0x65 - 0x1c];
    u8 dirty;
    char pad_66[0x80 - 0x66];
    u32 usedSlots;
    Texture* textures[4];
    void SetTexture(int slot, Texture* texture) {
        Texture* bound = texture;
        textures[slot] = bound;
        if (bound) {
            usedSlots |= 1 << slot;
            FUN_0013787c(bound, slot, bound);
        } else {
            usedSlots &= ~(1 << slot);
        }
    }
    void SetColor(const u32* source) {
        color[0] = source[0];
        color[1] = source[1];
        color[2] = source[2];
        color[3] = source[3];
    }
    void SetBlend(bool on) { blend = on; }
};
struct Renderer {
    char pad_000[0x98c];
    Material* material;
};
extern "C" Renderer DAT_0077eca0;

// --- 0x13ABA0: draws a picture from two textures: sets the shader, both textures and the color, draws to the destination and, when asked, restores the default target
extern "C" void FUN_0013aba0(Texture* first, Texture* second, void* target, u32 shader, const u32* color, int restoreTarget) {
    Renderer* renderer = &DAT_0077eca0;
    FUN_00139890(renderer, shader);
    const bool& on = 1;   // unused, but decides which register is loaded first in the texture calls
    renderer->material->SetTexture(0, first);
    renderer->material->SetTexture(1, second);
    renderer->material->SetColor(color);
    renderer->material->dirty = 1;
    renderer->material->SetBlend(false);
    FUN_00155ea4(target, 0, 0, 0, 0);
    FUN_00139980(renderer);
    if (restoreTarget) FUN_00155ea4(0, 0, DAT_00764170, 0, 0);
}
struct Counter {
    char p[0x10];
    u32 count;
};
struct Owner {
    char p[0x18];
    Counter* counter;
};
extern "C" u32 LoadWord_10(Counter*);
extern "C" float FUN_005887a4(Owner* o, int k, int z);
static inline float Blend(float a, float b) {
    return (a + 1.0f) * (b + 1.0f) - 1.0f;
}
static inline bool Same(float a, float b) {
    return a == b;
}
static inline u32 Total(Owner* o) {
    return LoadWord_10(o->counter);
}

// --- 0x589514: blends two table values, (a + 1) * (b + 1) - 1, where the second one depends on the given count being above or below the owner's count
extern "C" float FUN_00589514(Owner* o, u32 n) {
    float a = FUN_005887a4(o, 1, 0);
    float c = Total(o); if (Same(n, c)) return a;
    float b;
    if ((float)n > c) b = FUN_005887a4(o, 0x1e, 0);
    else b = FUN_005887a4(o, 0x1c, 0);
    return Blend(a, b);
}
