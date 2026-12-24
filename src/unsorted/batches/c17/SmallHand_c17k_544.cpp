// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
struct Item {
    char pad_000[0x15d];
    bool visible;
};
struct Owner {
    char pad_00[0x35];
    bool shown;
    char pad_36[0x7c - 0x36];
    u32 count;
    char pad_80[0x4dd8 - 0x80];
    u32 itemIds[32];
    bool wasVisible[32];
};
extern char DAT_0077271c[];
extern "C" void FUN_0043d374(Owner* o, u32 index, bool on);
extern "C" Item* FUN_0055ece4(void* items, u32 id);
static inline Item* FindItem(u32 id) {
    return FUN_0055ece4(DAT_0077271c, id);
}
static inline void RestoreItem(Owner* o, u32 i) {
    if (o->wasVisible[i] && o->itemIds[i]) {
        Item* item = FindItem(o->itemIds[i]);
        if (item) item->visible = true;
    }
    o->wasVisible[i] = false;
}
static inline void HideItem(Owner* o, u32 i) {
    o->wasVisible[i] = false;
    if (o->itemIds[i]) {
        Item* item = FindItem(o->itemIds[i]);
        if (item) {
            o->wasVisible[i] = item->visible;
            item->visible = false;
        }
    }
}
static inline void HideItems(Owner* o) {
    for (u32 i = 0; i < 32; i++) HideItem(o, i);
}

// --- 0x43E580: switches the owner on or off: refreshes its parts, then hides the 32 items and remembers which were visible, or shows them again
extern "C" void FUN_0043e580(Owner* o, bool on) {
    for (u32 i = 0; i < o->count; i++) FUN_0043d374(o, i, on);
    if (on) {
        for (u32 i = 0; i < 32; i++) RestoreItem(o, i);
    } else {
        HideItems(o);
    }
    o->shown = on;
}
typedef unsigned short u16;
typedef signed char s8;
struct View {
    char p0[0x24];
    int node;
};
struct Fighter {
    char p0[0x13c]; View* view; int w140; u16 w144; u16 kind; int form; char p14c[0x15]; s8 visible;
    int Form() const { int k = kind; return k == 0x202 ? form : 0; }
};
struct FighterInfo {
    char p0[0x1c];
    int icon;
};
struct IconTable;
struct Icon {
    char p0[0x8c];
    int motion;
    int frame;
};
struct TextureLoader;
extern "C" IconTable* FUN_00593e40(void*);
extern void* DAT_006fbeec;
extern const int DAT_00750da0[];
extern "C" int FUN_00170488(Fighter*);
extern "C" FighterInfo* FUN_00591994(Fighter*);
extern "C" int FUN_00128c5c(const char* name);
extern "C" Icon* FUN_0058efb0(IconTable*, int kind, int icon);
extern "C" int FUN_00587708(Fighter*);
extern "C" void FUN_0042ea28(Fighter*, int, int motion, int, int, int, int);
extern "C" void FUN_005138b4(int node, float frame);
extern "C" void StoreByte_161(Fighter*, int);
extern "C" void FUN_00407e84();
extern "C" int FUN_00407a20(int node, int, int form, Icon*, int texture);
extern "C" int FUN_0013680c(TextureLoader*, const char* path, int group, int);
struct TextureLoader {
    int w0;
    int Load(const char* path, int group, int mode) { int texture = FUN_0013680c(this, path, group, mode); return texture; }
};
struct Resources {
    char p0[0x10];
    TextureLoader loader;
};
struct Row {
    int picture;
    int node;
    char p8[0xa04];
};
struct Timeline {
    Resources* resources;
    char p4[0x20];
    Row rows[8];
};

// --- 0x3F81C8: puts a fighter on the timeline: stores the node, plays the icon motion for his side, loads the character texture and keeps the created picture
extern "C" void FUN_003f81c8(Timeline* timeline, int index, Fighter* fighter) {
    timeline->rows[index].node = DAT_00750da0[index];
    IconTable* icons = FUN_00593e40(DAT_006fbeec);
    Icon* icon;
    if (!FUN_00170488(fighter)) {
        icon = FUN_0058efb0(icons, FUN_00128c5c("char_icon_timeline_p"), FUN_00591994(fighter)->icon);
    } else {
        icon = FUN_0058efb0(icons, FUN_00128c5c("char_icon_timeline_e"), FUN_00591994(fighter)->icon);
    }
    int visible = FUN_00587708(fighter);
    StoreByte_161(fighter, 0);
    FUN_0042ea28(fighter, 0, icon->motion, 0, 0, 0, 1);
    FUN_005138b4(fighter->view->node, icon->frame);
    StoreByte_161(fighter, visible);
    FUN_00407e84();
    int texture = timeline->resources->loader.Load("ui/btl_order/timeline01_char01_charalpha01.jtex", 1, 0);
    timeline->rows[index].picture = FUN_00407a20(timeline->rows[index].node, 0, fighter->Form(), icon, texture);
}
