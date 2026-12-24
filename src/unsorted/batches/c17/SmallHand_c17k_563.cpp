// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
typedef unsigned int u32;
typedef unsigned char u8;
struct Part {
    int unknown_00;
    int id;
};
struct Slot {
    char unknown_00[0x24];
    int face;
    char unknown_28[0x50];
    int level;
};
struct SelectionFlags {
    char unknown_00[4];
    u8 changed;
    void SetChanged(int value) {
        changed = value;
    }
};
struct SystemFlags {
    char unknown_00[0x470];
    u8 confirmed;
    void SetConfirmed(u8 value) {
        confirmed = value;
    }
};
struct Panel {
    char unknown_000[0x34c];
    bool isOpen;
    char unknown_34d[7];
    u32 isClosed;
    char unknown_358[0x6dc];
    int face;
};
struct Preview {
    char unknown_0000[0xc6d4];
    int parts[5];
    char unknown_c6e8[0xc44];
    bool hasLevel;
    int level;
    u8 isReady;
};
struct Menu {
    char unknown_000[0x836];
    bool isDone;
};
extern char DAT_0075090c[];
extern char DAT_007508fc[];
extern Panel* DAT_006fced8;
extern Preview* DAT_006fcdf4;
extern "C" Part* FUN_005872b0(Slot* slot, int index);
static inline int CurrentIndex(char* selection) {
    return *(int*)(selection + 0x3ec);
}
static inline Slot* CurrentSlot(char* selection) {
    return (Slot*)(selection + CurrentIndex(selection) * sizeof(Slot) + 8);
}
static inline void SetLevel(const int level, const bool& isReady, Preview* const& preview) {
    preview->hasLevel = !(level < 0);
    preview->level = level;
    preview->isReady = isReady;
}
static inline void ShowSelection(bool isReady, char* const selection) {
    if (DAT_006fced8 && DAT_006fcdf4) {
        DAT_006fced8->face = CurrentSlot(selection)->face;
        for (u32 i = 0; i < 5; i++) {
            DAT_006fcdf4->parts[i] = FUN_005872b0(CurrentSlot(selection), i)->id;
        }
        SetLevel(CurrentSlot(selection)->level, isReady, DAT_006fcdf4);
    }
}
static inline void UpdateClosed(Panel* const& panel) {
    if (panel == 0) {
        return;
    }
    if (panel->isOpen == 0) {
        return;
    }
    panel->isClosed = !panel->isOpen;
}
static inline void Confirm(Menu* menu, int isDone) {
    char* selection = DAT_0075090c;
    ((SelectionFlags*)selection)->SetChanged(0);
    ShowSelection(isDone, selection);
    ((SystemFlags*)DAT_007508fc)->SetConfirmed(1);
    UpdateClosed(DAT_006fced8);
    menu->isDone = isDone;
}

// --- 0x3F1704: confirms the menu selection: shows face, parts and level of the current slot in the preview, marks the selection as confirmed and closes the panel
extern "C" void FUN_003f1704(Menu* menu) {
    Confirm(menu, 1);
}
