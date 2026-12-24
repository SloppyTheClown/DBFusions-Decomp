// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <string.h>
#include <stdarg.h>
typedef unsigned char u8;
extern char DAT_006fdda0[];
extern "C" void FUN_003e7aa0();
extern "C" void FUN_003e7a84();
extern "C" void FUN_0037a5f0(void* textArea);
struct Obj37A688 {
    Obj37A688();
    int words[14];
};
struct Obj373264 {
    Obj373264();
    int words[0x445c / 4];
};
struct Obj3B1598 {
    Obj3B1598(int owner);
    int words[0x644 / 4];
};
struct Elem37FFC0 {
    Elem37FFC0(int owner);
    int words[0x6c / 4];
};
struct Callback3E8654 {
    void (*function)();
    int adjust;
    void Set(void (*newFunction)()) {
        function = newFunction;
        adjust = 0;
    }
};
class Item380688 {
public:
    Item380688(int nameHash, int, int, int, int, int, char* table, int owner);
    virtual ~Item380688();
    int words[0xddc / 4];
    Callback3E8654 callbacks[2];
    int pad_df0[(0xe34 - 0xdf0) / 4];
};
struct Selection3E8654 {
    u8 active;
    int unknown_04;
    int id;
    Selection3E8654() {
        active = 0;
        unknown_04 = 0;
        id = -1;
    }
};
struct Queue3E8654 {
    int owner, count;
    int entries[0x32];
    Queue3E8654(int owner_) : owner(owner_), count(0) { Clear(); }
    void Clear() { memset(entries, 0, sizeof(entries)); }
};
struct Range3E8654 {
    int first, last;
    u8 unknown_08, unknown_09;
    Range3E8654() : unknown_08(0), unknown_09(0) { Clear(); }
    void Clear() {
        first = 0;
        last = 0;
    }
};
struct ListPanel3E8654 {
    int owner, unknown_04, unknown_08;
    u8 unknown_0c;
    int unknown_10, unknown_14, unknown_18;
    Range3E8654 range;
    Obj3B1598 list;
    Queue3E8654 queue;
    int unknown_73c, unknown_740;
    ListPanel3E8654(int owner_) : owner(owner_), unknown_04(0), unknown_08(0), unknown_0c(0), list(owner_), queue(owner_) {
        ListPanel3E8654* panel = this;
        panel->unknown_10 = -1;
        panel->unknown_14 = -1;
        panel->unknown_18 = -1;
        panel->unknown_73c = -1;
        panel->unknown_740 = -1;
    }
};
struct PanelBase3E8654 {
    int owner, unknown_04;
    PanelBase3E8654(int owner_) : owner(owner_), unknown_04(0) {}
};
struct ItemPanel3E8654 : PanelBase3E8654 {
    int unknown_08, unknown_0c;
    Elem37FFC0 element;
    int buffer[0x78 / 4];
    ItemPanel3E8654(int owner_) : PanelBase3E8654(owner_), element(owner_) {
        unknown_08 = -1;
        unknown_0c = -1;
        memset(buffer, 0, sizeof(buffer));
    }
};
class Sub3E8654 : public Item380688 {
public:
    Sub3E8654(int owner);
    virtual ~Sub3E8654();
    Obj37A688 textArea;
    Obj373264 event;
    Selection3E8654 selection;
    ListPanel3E8654 listPanel;
    ItemPanel3E8654 itemPanel;
};
Sub3E8654::Sub3E8654(int owner)
    : Item380688(0xd8ea73b5, 1, 0x2fff, 0x135, 0xe8, 2, DAT_006fdda0, owner), listPanel(owner), itemPanel(owner) {
    Callback3E8654* callback = callbacks;
    callback->Set(FUN_003e7aa0);
    callback++;
    callback->Set(FUN_003e7a84);
    FUN_0037a5f0(&textArea);
}
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed char s8;
extern void* DAT_006fe9b8;
extern u16 DAT_008ad53c[];
extern u16 DAT_008ad13c[];
extern const u16 DAT_007413e4[];
extern "C" const u16* FUN_00158ee0(void* messages, u32 id);
extern "C" void FUN_001005c0(u16* dest, const u16* text, u32 count);
extern "C" void FUN_001005b8(u16* dest, const u16* text, u32 count);
extern "C" void FUN_00176ad8(u16* dest, u32 count, const void* format, va_list args);
extern "C" void FUN_003f2a54(void* owner, u32 key, void* event, bool now);
static inline void CopyText3c998c(u16* dest, const u16* text) {
    FUN_001005c0(dest, text, 0x200);
}
static inline void CopyMessage3c998c(u16* dest, u32 id) {
    const u16* text = FUN_00158ee0(DAT_006fe9b8, id);
    if (text) CopyText3c998c(dest, text);
    else CopyText3c998c(dest, DAT_007413e4);
}
static inline void LoadFormat3c998c(u32 id) {
    if (id) {
        CopyMessage3c998c(DAT_008ad53c, id);
        return;
    }
    CopyText3c998c(DAT_008ad53c, DAT_007413e4);
}
static inline const u16* FormatMessage3c998c(u32 id, va_list args) {
    LoadFormat3c998c(id);
    FUN_00176ad8(DAT_008ad13c, 0x200, DAT_008ad53c, args);
    return DAT_008ad13c;
}
static inline void PutText3c998c(u16* dest, const u16* const& text, const u32& count) {
    if (dest) FUN_001005b8(dest, text, count);
}
struct Slot3c998c {
    int unknown_00, unknown_04, unknown_08;
    u16 name[16];
    u16 text[0x200];
    int unknown_42c;
    u32 icon;
    int unknown_434;
    u8 unknown_438;
    void Reset() {
        unknown_00 = 0;
        name[0] = 0;
        text[0] = 0;
        unknown_42c = 0;
        icon = 0;
        unknown_434 = 0;
        unknown_04 = 0;
        unknown_08 = 0;
        unknown_438 = 0;
    }
    void SetText(const u16* newText) { PutText3c998c(text, newText, 0x200); }
};
struct Link3c998c {
    int unknown_00;
    u8 active;
    int unknown_08, unknown_0c;
    int id;
    void Reset() {
        active = 0;
        unknown_0c = 0;
        unknown_08 = 0;
        id = -1;
    }
};
struct Buffer3c998c {
    u8 data[0x40];
    u8 unknown_40, unknown_41;
    void Clear() {
        memset(data, 0, sizeof(data));
        unknown_40 = 0;
        unknown_41 = 0;
    }
};
struct Event3c998c {
    s8 kind;
    Slot3c998c slots[16];
    int unknown_43c4, unknown_43c8, unknown_43cc, unknown_43d0;
    int unknown_43d4, unknown_43d8, unknown_43dc;
    s8 unknown_43e0;
    int unknown_43e4, unknown_43e8, unknown_43ec;
    Link3c998c first, second;
    Buffer3c998c buffer;
    void Reset() {
        kind = -1;
        unknown_43d4 = 0;
        unknown_43d8 = 0;
        unknown_43dc = -1;
        unknown_43e0 = -1;
        unknown_43e4 = -1;
        first.Reset();
        second.Reset();
        for (int i = 0; i < 16; i++) slots[i].Reset();
        unknown_43c4 = 0;
        unknown_43c8 = 0;
        unknown_43cc = 0;
        unknown_43d0 = 0;
        unknown_43e8 = 0;
        unknown_43ec = 0;
        buffer.Clear();
    }
};
static inline void SetSlotText3c998c(const int& index, Event3c998c* event, u32 id, ...) {
    va_list args;
    va_start(args, id);
    Slot3c998c* slot = &event->slots[index];
    slot->SetText(FormatMessage3c998c(id, args));
}
struct Page3c998c {
    int unknown_00;
    u32 textIds[5];
};
struct PageKey3c998c {
    int number;
    int key;
};
struct Object3c998c {
    char pad_00[0x24];
    PageKey3c998c* page;
    char pad_28[0x1d0 - 0x28];
    Event3c998c event;
};
extern "C" void* FUN_005090ec();
extern "C" Page3c998c* FUN_005092dc(void* table, u32 index);
extern "C" Page3c998c* FUN_0050924c(void* table, int key);
static inline Page3c998c* FindPage3c998c(PageKey3c998c* page) {
    if (page->number) {
        int index = page->number - 1;
        return FUN_005092dc(FUN_005090ec(), index);
    }
    int key = page->key;
    return FUN_0050924c(FUN_005090ec(), key);
}

// --- 0x3C998C: shows the page with up to five text lines: looks the page record up by page number or by key, formats each line that has a text id into its slot of the menu event and sends the event
extern "C" void FUN_003c998c(Object3c998c* self) {
    Page3c998c* page = FindPage3c998c(self->page);
    int lines = 0;
    self->event.Reset();
    self->event.kind = 5;
    for (u32 i = 0; i < 5; i++) {
        if (page->textIds[i]) SetSlotText3c998c(lines++, &self->event, page->textIds[i]);
    }
    self->event.slots[0].icon = 0x560b1e4a;
    FUN_003f2a54(self, 0x3ff5896c, &self->event, 1);
}
struct Entry {
    int unknown_00;
    int key;
    char unknown_08[0x34];
};
struct Table {
    char unknown[0xc0];
    Entry* entries;
    u32 count;
};
struct Id {
    u16 value;
    Id(u16 v) : value(v) {}
};

// --- 0x590664: finds the position of a key in a table; returned as a small number class, 0xffff when missing
extern "C" Id FUN_00590664(Table* table, int key) {
    if (key == 0) return Id(0xffff);
    for (u32 i = 0; i < table->count; i++) {
        if (table->entries[i].key == key) return Id(i);
    }
    return Id(0xffff);
}
struct Group {
    char unknown[0xa4];
    int (*step)(void*);
    int unknown_a8;
    int handles[8];
    bool done;
};
extern Group* DAT_006fbcdc;
extern void* DAT_006fef00;
extern "C" bool FUN_001188b0(void* loader, int handle);
extern "C" int FUN_00493284(void*);
static inline bool IsLoaded(int handle) {
    return FUN_001188b0(DAT_006fef00, handle);
}
static inline int WaitForFiles(Group* group) {
    for (int i = 0; i < 8; i++) {
        if (!IsLoaded(group->handles[i])) return 1;
    }
    group->step = FUN_00493284;
    group->done = true;
    return 0;
}

// --- 0x4933FC: waits until eight files of a group are loaded, then sets the next step
extern "C" int FUN_004933fc(void* unused) {
    return WaitForFiles(DAT_006fbcdc);
}
struct Layout {
    char p0[0x64];
    int id;
    char p68[0x148];
    char name[4];
};
struct WindowState {
    char p0[0x708];
    u8 step;
    char p709[0xf];
    int current;
    char p71c[0x38];
    u8 repeated;
};
struct Counter {
    char p0[0x4958];
    u32 count;
};
struct Dialog {
    char p0[0x18];
    void* owner;
};
extern "C" int FUN_00303144(const char* first, const char* second);
extern "C" Counter* FUN_00158e28(void* owner, u32 hash);
extern "C" void* FUN_003f2f10(Dialog* dialog, u32 hash);
extern "C" void FUN_0035f2b8(void* page, int on);
static inline bool IsNamed(const char* name, Layout* layout) {
    return FUN_00303144(layout->name, name) == 0;
}
static inline WindowState* StateOf(Dialog* dialog) {
    return (WindowState*)((char*)dialog + 0x2000);
}
static inline void Show(void* const page, const int& on) {
    FUN_0035f2b8(page, on);
}
static inline void ShowPage(Dialog* dialog, u32 hash, int on) {
    Show(FUN_003f2f10(dialog, hash), on);
}
static inline void CountRepeat(Dialog* const dialog) {
    Counter* counter = FUN_00158e28(dialog->owner, 0x6a658e6c);
    int count = counter->count + 1;
    counter->count = count;
}

// --- 0x3C14DC: input events of the message choice window: confirming an entry stores whether it was picked twice in a row, counts that and closes the page
extern "C" bool FUN_003c14dc(Dialog* dialog, Layout* layout_, int event_) {
    int event = event_;
    Layout* layout = layout_;
    WindowState* const window = StateOf(dialog);
    bool handled = true;
    if (window->step == 3) return false;
    switch (event) {
    case 1:
        if (IsNamed("msg_select", layout)) {
            if (window->step != 9) return false;
            if (window->current != layout->id) {
                window->repeated = 0;
            } else {
                window->repeated = 1;
                CountRepeat(dialog);
            }
            ShowPage(dialog, 0x6dddf75f, 0);
            window->step = 10;
        }
        break;
    case 2:
        if (IsNamed("msg_select", layout) && window->step == 7) return false;
        break;
    }
    return handled;
}
struct Pair {
    int first;
    int second;
};
struct NodeLayout {
    int unknown_00;
    int result;
    u32 unused : 24;
    u32 clip : 1;
    u32 mirrorY : 1;
    u32 mirrorX : 1;
    u32 unknown_27 : 1;
    u32 autoRows : 1;
    u32 autoColumns : 1;
    u32 lockRows : 1;
    u32 lockColumns : 1;
    u8 alignX;
    u8 alignY;
    int width;
    int height;
    u32 columns;
    u32 rows;
    int unknown_20[2];
    Pair spacing;
    int marginLeft;
    int marginTop;
    int actions[14];
    int values[14];
    u8 modes[14];
};
struct Owner {
    char p0[0x64];
    int node;
};
struct Node {
    char p0[0x70];
    float width, height;
    char p78[0x148];
    Owner* owner;
    char p1c4[0x1d4];
    Pair moveSound;
    char p3a0[0x24];
    Pair cancelSound;
    Pair decideSound;
    char p3d4[0x1c];
    u8 alignX, alignY;
    char p3f2[0x22];
    float cellWidth, cellHeight;
    char p41c[8];
    Pair spacing;
    int marginLeft;
    int marginTop;
    char p434[0x9c];
    int unknown_4d0, unknown_4d4, unknown_4d8, unknown_4dc;
    u8 enabled : 1;
    u8 lockColumns : 1;
    u8 lockRows : 1;
    u8 unknown_3 : 1;
    u8 mirrorX : 1;
    u8 mirrorY : 1;
    u8 clip : 1;
    u8 unknown_7 : 1;
    u8 unknown_4e1 : 1;
    u8 hasNoParent : 1;
    void SetMirror(bool x, bool y) {
        mirrorX = x;
        mirrorY = y;
    }
    void SetClip(bool on) {
        clip = on;
    }
};
struct Sounds {
    int decide, move, cancel;
    int unknown_0c, unknown_10, unknown_14;
};
struct Menu {
    char p0[0x10];
    u8 visible;
    char p11[0xf];
    void* soundTable;
    u8 active;
};
extern "C" void FUN_0053c97c(Node* node, int width, int height);
extern "C" void FUN_0053d7fc(Node* node, u32 columns, u32 rows);
extern "C" void FUN_0053d80c(Node* node, int index, int action, u8 mode, int value);
extern "C" void* FUN_0054cd88(Owner* owner, u32 kind, int node);
extern "C" void FUN_003f1e78(void* table, Sounds* sounds);
static inline bool HasParent(Owner* owner) {
    return FUN_0054cd88(owner, 0x12, owner->node) != 0;
}
static inline void CopyPair(Pair* to, const Pair* from) {
    *to = *from;
}
static inline void SetMoveSound(Pair* sound, Sounds const& sounds, int& value) {
    value = sounds.move;
    sound->first = value;
}

// --- 0x3FACAC: sets up a menu list from its layout record: columns and rows, spacing, margins, the action of every button and the three sounds
extern "C" int FUN_003facac(Menu* menu, NodeLayout* layout, Node* node) {
    int value;
    if (layout->lockColumns) node->lockColumns = 1;
    if (layout->lockRows) node->lockRows = 1;
    node->alignX = layout->alignX;
    node->alignY = layout->alignY;
    FUN_0053c97c(node, layout->width, layout->height);
    u32 columns;
    u32 rows;
    if (!layout->autoColumns) columns = layout->columns;
    else columns = (u32)(node->width / node->cellWidth);
    if (!layout->autoRows) rows = layout->rows;
    else rows = (u32)(node->height / node->cellHeight);
    FUN_0053d7fc(node, columns, rows);
    const Pair* const& fromSpacing = &layout->spacing;
    Pair* toSpacing = &node->spacing;
    CopyPair(toSpacing, fromSpacing);
    int const& marginLeft = layout->marginLeft;
    node->marginLeft = marginLeft;
    node->marginTop = layout->marginTop;
    node->SetMirror(layout->mirrorX, layout->mirrorY);
    node->SetClip(layout->clip);
    for (u32 i = 0; i < 14; i++) {
        value = layout->actions[i];
        if (value) FUN_0053d80c(node, i, value, layout->modes[i], layout->values[i]);
    }
    if (!(menu->active && menu->visible)) node->enabled = 0;
    if (menu->soundTable) {
        Sounds sounds;
        FUN_003f1e78(menu->soundTable, &sounds);
        {
            Pair* sound = &node->decideSound;
            value = sounds.decide;
            sound->first = value;
            sound->second = value;
        }
        {
            Pair* sound = &node->moveSound;
            SetMoveSound(sound, sounds, value);
            sound->second = value;
        }
        {
            Pair* sound = &node->cancelSound;
            value = sounds.cancel;
            sound->first = value;
            sound->second = value;
        }
        node->unknown_4d0 = sounds.unknown_14;
        node->unknown_4d8 = sounds.unknown_0c;
        node->unknown_4d4 = sounds.unknown_10;
    }
    node->hasNoParent = 1;
    if (HasParent(node->owner)) node->hasNoParent = 0;
    return layout->result;
}
struct Unit {
    char p0[0x2588];
    int power;
    const int* PowerPointer() const {
        return &power;
    }
};
struct UnitList;
extern UnitList* DAT_006fbd28;
extern "C" u16 FUN_00170488(Unit* unit);
extern "C" Unit** FUN_001535f4(u16 side, int* count, UnitList* list);
static inline int ValueAt(const int* const value) {
    return *value;
}
static inline Unit** UnitsOfSide(int const side, int* const& count) {
    return DAT_006fbd28 ? FUN_001535f4(side, count, DAT_006fbd28) : 0;
}
static inline bool SameSide(Unit* const first, Unit* const& second) {
    return FUN_00170488(first) == FUN_00170488(second);
}
static inline int SidePower(int const& skipSelf, Unit* unit) {
    if (!unit) return -1;
    int total = 0;
    int count = 0;
    int* const& countPointer = &count;
    Unit** units = UnitsOfSide(FUN_00170488(unit), &count);
    for (int i = 0; i < count; i++) {
        if (SameSide(units[i], unit) && !(skipSelf && units[i] == unit)) total += ValueAt(units[i]->PowerPointer());
    }
    return total;
}
static inline int SidePowerIfLoaded(Unit* unit, int skipSelf) {
    if (!DAT_006fbd28) return 0;
    return SidePower(skipSelf, unit);
}

// --- 0x49BBE4: adds up the power of all units on the side of the given unit, with or without the unit itself (one local pointer, countPointer, is not used after it is set, but needed for the registers)
extern "C" int FUN_0049bbe4(Unit* unit, int skipSelf_) {
    int skipSelf = skipSelf_;
    return SidePowerIfLoaded(unit, skipSelf);
}
struct ItemInfo {
    u8 p0[0x15];
    u8 level;
};
struct Look {
    u32 parts[6];
    char p18[0x50 - 0x18];
    u32 unknown_50 : 10;
    u32 gender : 3;
    u32 race : 4;
    u32 rest : 15;
};
struct Fighter {
    char p0[0x20];
    u8 forms;
    char p21[0x110 - 0x21];
    Look looks[3];
    char p20c[0x228 - 0x20c];
};
struct Roster {
    Fighter* main;
    Fighter extra[7];
    char pf1c[0xf20 - 4 - 7 * 0x228];
    u32 current;
};
struct Globals {
    void* items;
    char p4[0x5c];
    u8 legGuard;
    char p61[3];
    u8 bodyGuard;
};
struct PartId {
    u32 hash;
};
extern Globals DAT_006fc140;
extern u8 DAT_006fc1a4;
extern u8 DAT_006fc1a0;
extern PartId DAT_00741ce0[5][2];
extern PartId DAT_00741d08[5][2];
extern "C" int __cxa_guard_acquire(void* guard);
extern "C" void __cxa_guard_release(void* guard);
extern "C" ItemInfo* FUN_0058c398(void* items, const u32* id);
extern "C" void* FUN_00411bb0(PartId* id, const char* name, int flags);
static inline Fighter* CurrentFighter(Roster* roster) {
    u32 slot = roster->current;
    Roster* from = roster;
    if (slot >= 12) {
        slot -= 12;
        return &from->extra[slot];
    }
    if (slot >= 2) return 0;
    return &from->main[slot];
}
static inline bool NeedsMore(void* items, const u32* id, const u32& level) {
    return FUN_0058c398(items, id)->level > level;
}
static inline void CopyLook(Look* const& to, const Look* from) {
    *to = *from;
}
static inline void HighestForm(Fighter* const& fighter, int& form) {
    if (fighter->forms & 4) form = 2;
    else if (fighter->forms & 2) form = 1;
    else form = 0;
}
static inline void NameBodies() {
    FUN_00411bb0(&DAT_00741ce0[0][0], "VBody_52_A0_M_b_0", 0);
    FUN_00411bb0(&DAT_00741ce0[0][1], "VBody_52_A0_F_b_0", 0);
    FUN_00411bb0(&DAT_00741ce0[1][0], "VBody_52_A0_M_a_0", 0);
    FUN_00411bb0(&DAT_00741ce0[1][1], "VBody_52_A0_F_a_0", 0);
    FUN_00411bb0(&DAT_00741ce0[2][0], "VBody_52_A0_M_h_0", 0);
    FUN_00411bb0(&DAT_00741ce0[2][1], "VBody_52_A0_F_h_0", 0);
    FUN_00411bb0(&DAT_00741ce0[3][0], "VBody_52_A0_M_i_0", 0);
    FUN_00411bb0(&DAT_00741ce0[3][1], "VBody_52_A0_F_i_0", 0);
    FUN_00411bb0(&DAT_00741ce0[4][0], "VBody_52_A0_M_c_0", 0);
    FUN_00411bb0(&DAT_00741ce0[4][1], "VBody_52_A0_F_a_0", 0);
}
static inline void NameLegs() {
    FUN_00411bb0(&DAT_00741d08[0][0], "VLeg_52_A0_M_b_0", 0);
    FUN_00411bb0(&DAT_00741d08[0][1], "VLeg_52_A0_M_b_0", 0);
    FUN_00411bb0(&DAT_00741d08[1][0], "VLeg_52_A0_M_a_0", 0);
    FUN_00411bb0(&DAT_00741d08[1][1], "VLeg_52_A0_M_a_0", 0);
    FUN_00411bb0(&DAT_00741d08[2][0], "VLeg_52_A0_M_h_0", 0);
    FUN_00411bb0(&DAT_00741d08[2][1], "VLeg_52_A0_M_h_0", 0);
    FUN_00411bb0(&DAT_00741d08[3][0], "VLeg_52_A0_M_i_0", 0);
    FUN_00411bb0(&DAT_00741d08[3][1], "VLeg_52_A0_M_i_0", 0);
    FUN_00411bb0(&DAT_00741d08[4][0], "VLeg_52_A0_M_c_0", 0);
    FUN_00411bb0(&DAT_00741d08[4][1], "VLeg_52_A0_M_c_0", 0);
}

// --- 0x42BAFC: picks the look of the current fighter for a form, stepping down while an item needs a higher level, and swaps in standard parts for what is still too high
extern "C" void FUN_0042bafc(Roster* roster, Look* look, int kind, int form, u32 level_) {
    const u32& level = level_;
    Fighter* fighter= CurrentFighter(roster);
    if (form == -1) {
        HighestForm(fighter, form);
    } else if (form == -2) {
        if (fighter->forms & 2) form = 1;
        else form = 0;
    }
    if (!(fighter->forms & 2) && form == 1) form = 0;
    if (kind == -2) form = 0;
    int i;
    for (i = form; i >= 0; i--) {
        void* items = DAT_006fc140.items;
        if (!(NeedsMore(items, &fighter->looks[i].parts[0], level)
            || NeedsMore(items, &fighter->looks[i].parts[1], level)
            || NeedsMore(items, &fighter->looks[i].parts[2], level)
            || NeedsMore(items, &fighter->looks[i].parts[3], level)
            || NeedsMore(items, &fighter->looks[i].parts[4], level)
            || NeedsMore(items, &fighter->looks[i].parts[5], level))) break;
    }
    CopyLook(look, &fighter->looks[i]);
    if (i != 1) return;
    if (!(DAT_006fc140.bodyGuard & 1) && __cxa_guard_acquire(&DAT_006fc1a4)) {
        NameBodies();
        __cxa_guard_release(&DAT_006fc1a4);
    }
    if (!(DAT_006fc140.legGuard & 1) && __cxa_guard_acquire(&DAT_006fc1a0)) {
        NameLegs();
        __cxa_guard_release(&DAT_006fc1a0);
    }
    void* items = DAT_006fc140.items;
    if (NeedsMore(items, &look->parts[0], level)) look->parts[0] = DAT_00741ce0[look->race][look->gender].hash;
    if (NeedsMore(items, &look->parts[1], level)) look->parts[0] = DAT_00741d08[look->race][look->gender].hash;
    if (NeedsMore(items, &look->parts[2], level)) look->parts[2] = fighter->looks[0].parts[2];
    if (NeedsMore(items, &look->parts[3], level)) look->parts[3] = fighter->looks[0].parts[3];
    if (NeedsMore(items, &look->parts[4], level)) look->parts[4] = fighter->looks[0].parts[4];
    if (NeedsMore(items, &look->parts[5], level)) look->parts[5] = fighter->looks[0].parts[5];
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
static inline void WaitAndMark() {
    FUN_002a8424(1, 0);
    DAT_006ff5ed[1] = 1;
}
struct Time {
    int low, high;
};
extern "C" Result57eae8 FUN_002aaae8(u32 handle, Range57eae8 range, u32 size, Time timeout);
static inline Range57eae8 Copy(Range57eae8* const& range) {
    return *range;
}

// --- 0x57EA70: calls a system request with a two-word range and a two-word timeout, up to three times while it answers "busy" (0xc8a10bf0), with a 1 ms wait in between
extern "C" Result57eae8 FUN_0057ea70(void* self, u32 handle, Range57eae8 range, u32 size, Time timeout) {
    Result57eae8 result;
    for (int tries = 0; tries < 3; tries++) {
        result = FUN_002aaae8(handle, Copy(&range), size, timeout);
        if (!result.Is(0xc8a10bf0)) break;
        WaitAndMark();
    }
    return result;
}
inline void* operator new(size_t, void* p) throw() {
    return p;
}
class Heap;
class BadAlloc {
};
extern "C" void* FUN_0011a558(u32, Heap*);
struct Object39C440 {
    int w[0x74 / 4];
    Object39C440();
    static void* operator new[](unsigned size, Heap* heap) throw(BadAlloc) { return FUN_0011a558(size, heap); }
};
struct Object3A61BC {
    int w[0x98 / 4];
    Object3A61BC();
    static void* operator new[](unsigned size, Heap* heap) throw(BadAlloc) { return FUN_0011a558(size, heap); }
};
template <class T> struct Array {
    T* item;
    int count;
};
struct Source {
    char p[0xb50];
    int second[0x2600 / 4];
    int secondCount;
    int last;
    char q[0x54];
    int first[0x1d00 / 4];
    int firstCount;
};
struct O {
    char p[0x20];
    Heap* heap;
    char q[0x33fa8];
    Source* source;
    int z;
    u8 on;
    Array<Object39C440> first;
    Array<Object3A61BC> second;
    int last;
};
template <class T> static inline T* Make(O* const& o, const int& count) {
    return new (o->heap) T[count];
}
static inline void CopyAll(O* const& o) {
    o->on = 1;
    int count = o->source->firstCount;
    if (count == 0) return;
    const int* firstSource = o->source->first;
    Object39C440* first = Make<Object39C440>(o, count);
    o->first.item = first;
    o->first.count = count;
    memcpy(first, firstSource, count * sizeof(Object39C440));
    count = o->source->secondCount;
    if (count == 0) return;
    const int* secondSource = o->source->second;
    Object3A61BC* second = Make<Object3A61BC>(o, count);
    o->second.count = count;
    o->second.item = second;
    o->last = o->source->last;
    memcpy(second, secondSource, count * sizeof(Object3A61BC));
}

// --- 0x38F98C: copies the two object lists of the source block (0x74 and 0x98 bytes an entry) into new arrays from the heap, plus the word behind the second count
extern "C" void FUN_0038f98c(O* o) {
    CopyAll(o);
}
struct Texture {
    void* data;
    int request, loaded;
    int rest[0x11];
};
struct Loader {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Cancel(int request);
    int z;
    u32 count;
    Texture* texture;
};
extern "C" void FUN_001180b4(void*, void*);
extern "C" void FUN_0010cb48(void*, void*);
static inline void Clear(void* p, u32 size) {
    memset(p, 0, size);
}

// --- 0x39C93C: drops all textures of a loader that are requested or loaded: cancels a pending request, frees the data in the cache and clears the entry
extern "C" void FUN_0039c93c(Loader* o) {
    void* cache = DAT_006fef00;
    for (u32 i = 0; i < o->count; i++) {
        if (o->texture[i].request) {
            if (!o->texture[i].loaded) {
                o->Cancel(o->texture[i].request);
                FUN_001180b4(cache, o->texture[i].data);
                FUN_0010cb48(cache, o->texture[i].data);
                Clear(&o->texture[i], sizeof(Texture));
            }
        } else if (o->texture[i].data && !o->texture[i].loaded) {
            FUN_001180b4(cache, o->texture[i].data);
            FUN_0010cb48(cache, o->texture[i].data);
            Clear(&o->texture[i], sizeof(Texture));
        }
    }
}
