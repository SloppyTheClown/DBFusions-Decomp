// Game functions matched by hand (batch c17u, 2026-12-22, armcc 5.04).
#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include <stdarg.h>
#include "unsorted/LibraryCallees.h"
typedef unsigned char u8;
typedef unsigned int u32;

struct FileLoader;
struct GameState {
    u8 unknown0[0x339c];
    int area;
};
struct GameRoot {
    u8 unknown0[0x4988];
    GameState* state;
};
struct AdventureMapFiles {
    u8 unknown0[0x20];
    int heap;
    u8 unknown24[8];
    int mapPictures[22];
    u8 unknown84[0x58];
    int iconPictures[8];
    u8 unknownFC[0x20];
    int areaPicture;
};
extern FileLoader* DAT_006fef00;
extern GameRoot* DAT_006fcdf4;
extern const char* DAT_006fde9c[22];
extern const char* DAT_006fdef4[8];
extern const char* DAT_006fdf14[];
extern "C" int FUN_00124574(FileLoader* loader, const char* path, int mode, int heap);

static inline int LoadFile(AdventureMapFiles* files, const char* path) {
    return FUN_00124574(DAT_006fef00, path, 1, files->heap);
}

// --- 0x38F2E0: loads the 22 and 8 pictures of the adventure map and the map picture of the current area
extern "C" void FUN_0038f2e0(AdventureMapFiles* files) {
    for (u32 i = 0; i < 22; i++) {
        files->mapPictures[i] = LoadFile(files, DAT_006fde9c[i]);
    }
    for (u32 i = 0; i < 8; i++) {
        files->iconPictures[i] = LoadFile(files, DAT_006fdef4[i]);
    }
    char path[0x40];
    snprintf(path, 0x40, "ui/picture/adv_map_%s.jtex", DAT_006fdf14[DAT_006fcdf4->state->area]);
    files->areaPicture = LoadFile(files, path);
}

struct PageRow {
    u8 unknown0[0x6c];
};
struct PageScene {
    int unknown0;
    int unknown4;
    SceneNode* root;
};
struct ListPage {
    int unknown0;
    PageScene* scene;
    u8 unknown8[0x438 - 8];
    int pictures[5];
    PageRow rows[1];
};
extern "C" void FUN_0013cbe0(SceneNode* node, const wchar_t* text, int a, int b);
extern "C" void FUN_001257f4(SceneNode* node, int animation, int frame);
extern "C" void FUN_0013cd08(SceneNode* node, int picture, int a, int b);
extern "C" void FUN_0037e750(PageRow* row, int state);

// The reference parameters, the page pointer shifted by `number` words and the local copies of the
// arguments in the caller decide the registers.
static inline void FillRow(SceneNode* label, int& number, ListPage* page, int& row, SceneNode* frame, SceneNode* const& list) {
    if (!label) return;
    wchar_t text[0x40];
    swprintf(text, 0x40, L"%d", number);
    FUN_0013cbe0(label, text, 1, 0);
    FUN_001257f4(frame, 10, 0);
    SceneNode* node = FUN_0013cc5c(list, 0xa6eb1b6f, row);
    ListPage* shifted = (ListPage*)((char*)page + number * 4);
    if (node) FUN_0013cd08(node, shifted->pictures[0], 1, 1);
    node = FUN_0013cc5c(list, 0x3fe24ad5, row);
    if (node) FUN_0013cd08(node, shifted->pictures[0], 1, 1);
    FUN_0037e750(&page->rows[row], 0);
}

// --- 0x3BE148: writes a number into row i of a list page and gives that row the picture that belongs to the number
extern "C" void FUN_003be148(ListPage* page_, int row_, int number) {
    ListPage* page = page_;
    int row = row_;
    SceneNode* list = page->scene->root;
    list = FUN_0013cc5c(list, 0x5dd58c55, list->group);
    if (!list) return;
    SceneNode* frame = FUN_0013cc5c(list, 0x91b0abde, row);
    if (!frame) return;
    SceneNode* label = FUN_0013cc5c(list, 0xdf61473, row);
    FillRow(label, number, page, row, frame, list);
}

struct TextSlot {
    u8 unknown0[0xc];
};
struct CharacterEntry {
    u8 unknown0[0xc8c];
    TextSlot first;
    TextSlot second;
    u8 unknownCA4[0xdb8 - 0xca4];
    u8 kind;
    u8 unknownDB9[0xdd4 - 0xdb9];
    int character;
    int value;
};
extern "C" int FUN_00128c5c(const char* name);
extern "C" void FUN_0039d7b4(TextSlot* slot, int key);
extern "C" void FUN_0039d808(TextSlot* slot, int value);

static inline int CharacterNameKey(int character) {
    char name[0x20];
    snprintf(name, 0x20, "__chara_name_%d", character);
    return FUN_00128c5c(name);
}

// --- 0x3F5A34: sets the name key and value of the first or second text slot of a character entry, by kind
extern "C" void FUN_003f5a34(CharacterEntry* entry) {
    int key = 0;
    if (entry->character != -1) key = CharacterNameKey(entry->character);
    switch (entry->kind) {
    case 1:
        FUN_0039d7b4(&entry->first, key);
        FUN_0039d808(&entry->first, entry->value);
        break;
    case 2:
        FUN_0039d7b4(&entry->second, key);
        FUN_0039d808(&entry->second, entry->value);
        break;
    }
}

struct EnergyGain {
    u8 unknown0[0x18];
    u32 amount[5];
};
struct EnergyStore {
    u32 current[10];
    u32 maximum[5];
};
extern "C" wchar_t* FUN_0010302a(wchar_t* text, const wchar_t* tail);
extern "C" const wchar_t* FUN_003eca44(u32 textId);
extern "C" void FUN_004f33fc(int counter, u32 amount);

static inline void Append(wchar_t* text, const wchar_t* tail) {
    FUN_0010302a(text, tail);
}
static inline void FormatLine(wchar_t* line, const wchar_t* format, const u32& amount) {
    swprintf(line, 0x40, format, amount);
}

// Points at the amounts shifted by i, so that maximum[0] is the maximum of kind i; it makes one address for both arms.
static inline void PointTo(EnergyStore* store, EnergyStore*& slot, u32& i) {
    slot = (EnergyStore*)&store->current[i];
}

// --- 0x3C7978: adds five energy amounts (or raises their maximum) and writes one text line for each
extern "C" void FUN_003c7978(wchar_t* text, EnergyGain* gain, EnergyStore* store, int raiseMaximum) {
    u32 amount;
    wchar_t line[0x40];
    bool any = false;
    u32 i;
    for (i = 0; i < 5; i++) {
        amount = gain->amount[i];
        if (!raiseMaximum) {
            if (store->maximum[i] < store->current[i] + amount) amount = store->maximum[i] - store->current[i];
        }
        if (amount) {
            if (any) Append(text, L"\n");
            any = true;
            EnergyStore* slot;
            PointTo(store, slot, i);
            if (raiseMaximum) {
                slot->maximum[0] += amount;
            } else {
                u32 sum = store->current[i] + amount;
                u32 maximum = store->maximum[i];
                store->current[i] = maximum >= sum ? sum : maximum;
            }
            switch (i) {
            case 0:
                FormatLine(line, FUN_003eca44(0x7eb0c679), amount);
                if (!raiseMaximum) FUN_004f33fc(4, amount);
                break;
            case 1:
                FormatLine(line, FUN_003eca44(0x33fe6fa2), amount);
                if (!raiseMaximum) FUN_004f33fc(5, amount);
                break;
            case 2:
                FormatLine(line, FUN_003eca44(0xe30b8f2e), amount);
                if (!raiseMaximum) FUN_004f33fc(6, amount);
                break;
            case 3:
                FormatLine(line, FUN_003eca44(0x9052e896), amount);
                if (!raiseMaximum) FUN_004f33fc(7, amount);
                break;
            case 4:
                FormatLine(line, FUN_003eca44(0x06e83128), amount);
                if (!raiseMaximum) FUN_004f33fc(8, amount);
                break;
            }
            Append(text, line);
        }
    }
}
