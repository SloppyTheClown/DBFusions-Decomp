// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned short u16;
struct Side {
    char pad_00[0x54];
    u16 flags;
};
struct Owner {
    char pad_000[0x580];
    Side* first;
    Side* second;
};

// --- 0x4B8A5C: sets one flag bit on the first or second side of the owner, and the urgent bit as well when asked for
extern "C" void FUN_004b8a5c(Owner* o, int useSecond, int urgent, int bit) {
    int mask = 1 << bit;
    Side* side;
    if (useSecond) {
        side = o->second;
        if (urgent) {
            setUrgent:
            side->flags |= 0x8000;
        }
    } else {
        side = o->first;
        if (urgent) goto setUrgent;
    }
    side->flags |= mask;
}
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" void* FUN_00422ef0();
extern "C" void FUN_0059129c(void* texts, int id, void* text, int length);
extern "C" void FUN_001005c0(void* to, const void* from, int length);
extern "C" int FUN_0058ecb0(void* texts, int id, int index);
extern "C" int FUN_0058fff4(void* texts, int item);
extern "C" void FUN_003cf120(void* bar, bool shown);
struct Entry {
    int head;
    u8 on;
    int index;
    int icon;
    char p10[0x82];
    u8 kind;
    int value;
};
struct Text {
    u16 letters[0x11];
    void Set(const u16* from, int length) {
        FUN_001005c0(letters, from, length);
    }
};
struct Panel {
    char p0[0x229];
    u8 state;
    Text name;
    Entry entries[5];
    void SetName(const u16* from, int length) { name.Set(from, length); }
    void Next() { if (state == 2) state = 3; }
};
struct Screen {
    int x0;
    Panel panel;
    char bar[0x14];
    int id;
    u16 page;
    u16 title[9];
    u8 raised;
    Panel* GetPanel() { return &panel; }
};
static inline void LoadTitle(int id, u16* title, int length) {
    FUN_0059129c(FUN_00422ef0(), id, title, length);
}
static inline int Item(int index, int id) {
    return FUN_0058ecb0(FUN_00422ef0(), id, index);
}
static inline int Icon(int item) {
    return FUN_0058fff4(FUN_00422ef0(), item);
}
static inline void ShowName(Panel* panel, int id, u16* title) {
    LoadTitle(id, title, 9);
    panel->SetName(title, 9);
}
static inline void FillEntry(const int& index, Screen* screen) {
    int icon = Icon(Item(index, screen->id));
    Entry* entry = &screen->panel.entries[index];
    entry->on = 0;
    entry->icon = icon;
    entry->index = index;
    entry->kind = 2;
    entry->value = 0;
}
static inline void SetId(int id, Screen* screen) {
    Panel* panel = screen->GetPanel();
    ShowName(panel, screen->id = id, screen->title);
}

// --- 0x3E37A4: shows another character on a panel: loads its name, fills five entries with item icons and updates the state and the bar
extern "C" void FUN_003e37a4(Screen* screen, int id) {
    if (screen->id == id) return;
    SetId(id, screen);
    for (u32 i = 0; i < 5; i++) FillEntry(i, screen);
    screen->panel.Next();
    if (screen->raised) FUN_003cf120(screen->bar, (u32)screen->id >= 4);
    else FUN_003cf120(screen->bar, (u32)screen->id < 4);
}
