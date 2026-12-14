// Game functions matched by hand (batch c15j, gs list 52, 2026-12-13, armcc 5.04).
// list 52: matched small game functions (armcc 5.04)
extern "C" void FUN_003f2b68(void* menu, unsigned int hash, int mode, int arg);

extern "C" int FUN_00100094(wchar_t* buf, unsigned int size, const wchar_t* fmt, ...);

struct Entry42b1e4 {
    char pad0[0xc];
    wchar_t name[10];        // +0x0c
    unsigned char flags;     // +0x20: bit 0x10 = "KF" prefix
    char pad21[0x228 - 0x21];
};
struct Obj42b1e4 {
    Entry42b1e4* sharedEntries;      // +0x000: entries 0-1
    Entry42b1e4 ownEntries[7];       // +0x004: entries 12-18
    int pad_f1c;
    unsigned int current;                   // +0xf20
    unsigned char nameBuilt[20];     // +0xf24
    wchar_t names[19][11];           // +0xf38

    Entry42b1e4* GetEntry(unsigned int index)
    {
        if (index >= 12)
        {
            unsigned int ownIndex = index - 12; // entries 12+ live in this object
            return &ownEntries[ownIndex];
        }
        if (index >= 2)
            return 0;
        return &sharedEntries[index];
    }
};

// --- 0x42b1e4: display name of the current entry, built once ("KF" prefix when flagged)
extern "C" wchar_t* FUN_0042b1e4(Obj42b1e4* self)
{
    Entry42b1e4* entry = self->GetEntry(self->current);
    if (!self->nameBuilt[self->current]) {
        if (entry->flags & 0x10) {
            FUN_00100094(self->names[self->current], 11, L"KF%ls", entry->name); // 11 = names[] row length
            self->names[self->current][10] = 0;  // cut to 10 chars
        } else {
            FUN_00100094(self->names[self->current], 11, L"%ls", entry->name);
            self->names[self->current][8] = 0;   // cut to 8 chars
        }
        self->nameBuilt[self->current] = 1;
    }
    return self->names[self->current];
}

extern "C" int FUN_00303144(const char* a, const char* b);
extern "C" void FUN_0011ed10(unsigned int soundId, int b, int c, int d, int e, int f, int g);

struct Item3a15d8 {
    char pad0[0x1b0];
    char name[16];           // +0x1b0: item name
    bool NameIs(const char* text) const { return FUN_00303144(name, text) == 0; }
};
struct Menu3a15d8 {
    char pad0[0x24];
    int screenArg;           // +0x24
    char pad28[0x98 - 0x28];
    unsigned char state;     // +0x98
};
struct Game3a15d8 {
    char pad0[0x4e4];
    int savedValue;          // +0x4e4
    int value;               // +0x4e8
};
extern "C" Game3a15d8* DAT_006fdc1c;

// --- 0x3a15d8: menu item callback (mode 0 = decide, 1 = cancel, 5 = ?)
extern "C" int FUN_003a15d8(Menu3a15d8* menu, Item3a15d8* item, int mode)
{
    Game3a15d8* game = DAT_006fdc1c;
    switch (mode) {
    case 0:
        if (item->NameIs("short_a")) {
            FUN_0011ed10(0x6d5e7c4c, 0, 0, 0, 0, 0, -1); // sound id
            return 0;
        }
        break;
    case 1:
        if (item->NameIs("short_a")) {
            if (menu->state == 2)
                game->value = game->savedValue;
            else if (menu->state == 3)
                FUN_003f2b68(menu, 0x305a37bc, 1, menu->screenArg); // next-screen hash
        }
        return 0;
    case 5:
        return 0;
    }
    return 1;
}


struct Item3dc330 {
    char pad0[0x64];
    int index;               // +0x64: list index of the item
    char pad68[0x1b0 - 0x68];
    char name[16];           // +0x1b0: item name
    bool NameIs(const char* text) const { return FUN_00303144(name, text) == 0; }
};
class Widget3dc330 {
public:
    virtual void Virtual00(); virtual void Virtual04(); virtual void Virtual08(); virtual void Virtual0c();
    virtual void Virtual10(); virtual void Virtual14(); virtual void Virtual18(); virtual void Virtual1c();
    virtual void Virtual20(); virtual void Virtual24(); virtual void Virtual28(); virtual void Virtual2c();
    virtual void Virtual30(); virtual void Virtual34();
    virtual void Virtual38(int on); // +0x38
    char pad4[0x214 - 4];
    unsigned char shown : 1;        // +0x214 bit 0
    unsigned char otherFlags : 7;
};
struct Menu3dc330 {
    char pad0[0x88];
    void* charList;          // +0x88
    char preview[0x8ec - 0x8c]; // +0x8c
    Widget3dc330* widget;    // +0x8ec
    void* selectedChar;      // +0x8f0
};
extern "C" void* FUN_0058ffc4(void* list, int index);
extern "C" void FUN_003ae860(void* preview, void* character, int a, int b, int c);
extern "C" void FUN_001257f4(Widget3dc330* node, int anim, int flag);
extern "C" void FUN_003f2fc4(Menu3dc330* menu);

// --- 0x3dc330: character select item callback
extern "C" int FUN_003dc330(Menu3dc330* menu, Item3dc330* item, int mode)
{
    if (mode != 0) {
        if (mode == 2 && item->NameIs("char")) {
            menu->selectedChar = FUN_0058ffc4(menu->charList, item->index);
            FUN_003ae860(menu->preview, menu->selectedChar, 0, 0, 1);
            bool shown = menu->selectedChar != 0;
            if (menu->widget->shown != shown) {
                menu->widget->Virtual38(1);
                menu->widget->shown = shown;
                FUN_001257f4(menu->widget, shown ? 2 : 4, 0);
            }
        }
    } else if (item->NameIs("back")) {
        FUN_003f2fc4(menu);
    }
    return 1;
}


struct Item3d9590 {
    char pad0[0x1b0];
    char name[16];           // +0x1b0: item name
    bool NameIs(const char* text) const { return FUN_00303144(name, text) == 0; }
};
struct Menu3d9590 {
    char pad0[0xa4];
    unsigned char state;     // +0xa4
};
struct Fusion3d9590;
extern "C" Fusion3d9590* FUN_00473830();
extern "C" void FUN_00474498(Fusion3d9590* fusion);
extern "C" int FUN_00592c7c(Fusion3d9590* fusion, int member);
extern "C" int FUN_00473840(Fusion3d9590* fusion);
extern "C" void FUN_003f49f0(Menu3d9590* menu, int value);

// --- 0x3d9590: fusion menu item callback
extern "C" int FUN_003d9590(Menu3d9590* menu, Item3d9590* item, int mode)
{
    if (mode == 0) {
        if (item->NameIs("back")) {
            if (menu->state != 2)
                return 0;
            FUN_00474498(FUN_00473830());
            FUN_003f2b68(menu, 0x94d94220, 1, 0);
        } else if (item->NameIs("fusion")) {
            if (FUN_00592c7c(FUN_00473830(), 0) && FUN_00592c7c(FUN_00473830(), 1)
                && FUN_00473840(FUN_00473830())) {
                FUN_003f49f0(menu, 0);
                menu->state = 3;
            }
            return 0;
        }
    }
    return 1;
}
