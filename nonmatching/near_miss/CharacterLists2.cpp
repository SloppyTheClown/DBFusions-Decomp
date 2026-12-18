// NOT BYTE-MATCHED. Kind: near miss. Origin: this project.
// Retail difference: built with -Ospace because the default flags give code too long for the
// slots, so loops are not unrolled; register choice and block order differ too.
// Tested: not tested. Compared with the retail disassembly by reading only.
// armcc-flags: -Ospace
// More of the character list screens, and the id -> index lookup.
#include "game/character_limit.h"
typedef unsigned char u8;
typedef unsigned int u32;

struct Character;
struct CharacterRecord { // base_param and base_param_system, 0x54 bytes
    u32 id;
    u8 pad04[0x4C - 4];
    unsigned short unknown4C; // 0xFFFF = never listed
    u8 pad4E[0x54 - 0x4E];
};
struct CharacterManager {
    u8 pad00[0x78];
    CharacterRecord* records;       // +0x78: base_param
    u32 recordCount;                // +0x7C
    CharacterRecord* systemRecords; // +0x80: base_param_system
};

extern "C" CharacterManager* FUN_00422ef0();
extern "C" u32 FUN_0058fe18(CharacterManager*, int index); // index -> id
extern "C" void FUN_003a0bdc(void* handle, u32 id, void* heap);
extern "C" void FUN_003a0c70(void* handle);
extern "C" int FUN_0058a3e8(Character*, u32);
extern "C" Character* FUN_00590a70(CharacterManager*, u32 id, u32 mask);
extern "C" int FUN_00590d98(Character*);
extern "C" int FUN_005879a8(Character*);
extern "C" void* FUN_00590348(void*, u32);
extern "C" int FUN_003cfd34(void* heap, void* record, int index);
extern "C" void FUN_0037ec08(void* icon, int index, u32 mode, int, int);

struct Widget {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void SetVisible(int visible); // +0x38
    u8 pad04[0x214 - 4];
    u8 flags214; // +0x214: bit 0 = can be selected
};

struct GridLayout {
    u8 pad[0x3F4];
    u32 perPage; // +0x3F4
    u8 pad3F8[0x404 - 0x3F8];
    u32 columns; // +0x404
    u32 rows;    // +0x408
};

struct GridCell { // 0x6C bytes
    u8 icon[0xC];     // +0x00
    Widget* widget;   // +0x0C
    Widget* button;   // +0x10
    u8 pad14[0x38 - 0x14];
    Widget* mark;     // +0x38
    u8 pad3C[0x68 - 0x3C];
    u8 flags68;       // +0x68: bit 0 = marked
    u8 pad69[3];
};

struct CharacterList {
    u8 pad00[0x10];
    u8 sortMode; // +0x10
    u8 pad11[0x18 - 0x11];
    GridLayout* layout; // +0x18
    u8 pad1C[0x20 - 0x1C];
    Widget* scrollBar; // +0x20
    GridCell cells[16]; // +0x24
    u8 pad6E4[0x6E8 - 0x6E4];
    int* indexes; // +0x6E8
    u8 pad6EC[0x6F4 - 0x6EC];
    u8 enabled; // +0x6F4
    u8 pad6F5[0x714 - 0x6F5];
    int (*isMarked)(int index, void* context); // +0x714
    void* isMarkedContext;                     // +0x718

    u32 SlotOfCell(u32 cell) const
    {
        u32 rows = layout->rows;
        u32 columns = layout->columns;
        u32 perPage = layout->perPage;
        u32 pageSize = columns * rows;
        u32 page = 0;
        if (cell >= perPage) {
            cell -= perPage;
            page = 1;
        }
        return cell / columns * pageSize + page * columns + cell % columns;
    }
};

// --- 0x380EC8: show the character of grid cell `gridCell` in cell object `cell`
extern "C" void FUN_00380ec8(CharacterList* self, u32 cell, u32 gridCell)
{
    u32 slot = self->SlotOfCell(gridCell);
    if (slot < CHARACTER_LIMIT) {
        int index = self->indexes[slot];
        if (index != -1) {
            if (self->cells[cell].widget) self->cells[cell].widget->SetVisible(1);
            u32 mode;
            switch (self->sortMode) {
            case 0: mode = 1; break;
            case 5: mode = 2; break;
            case 6: mode = 3; break;
            case 7: mode = 4; break;
            case 8: mode = 5; break;
            case 9: mode = 6; break;
            case 10: mode = 7; break;
            default: mode = 0; break;
            }
            FUN_0037ec08(self->cells[cell].icon, index, mode, 0, 0);
            if (self->isMarked) {
                int marked = self->isMarked(index, self->isMarkedContext);
                self->cells[cell].flags68 = (self->cells[cell].flags68 & ~1) | marked;
                self->cells[cell].mark->SetVisible(marked);
            }
            return;
        }
    }
    if (self->cells[cell].widget) self->cells[cell].widget->SetVisible(0);
}

// Character object built for one calculation.
struct TemporaryCharacter {
    Character* character;
    u32 unknown[2];
    TemporaryCharacter(u32 id, void* heap) { FUN_003a0bdc(this, id, heap); }
    ~TemporaryCharacter() { FUN_003a0c70(this); }
};

struct Requirement {
    u8 pad[8];
    u32 value; // +8
};

// Same as the function at 0x3CFD34.
static inline bool CharacterMeets(void* heap, Requirement* requirement, int index)
{
    CharacterManager* manager = FUN_00422ef0();
    if (!requirement) return false;
    TemporaryCharacter temporary(FUN_0058fe18(manager, index), heap);
    return FUN_0058a3e8(temporary.character, requirement->value) != 0;
}

struct CharacterPicker {
    u8 pad00[0x20];
    void* heap; // +0x20
    u8 pad24[0x88 - 0x24];
    void* records; // +0x88
    u8 pad8C[0xE34 - 0x8C];
    Requirement* requirement; // +0xE34
    u32 allowedIdA;           // +0xE38: 0xFFFFFFFF = none
    u32 allowedIdB;           // +0xE3C
};

static inline bool IsAllowed(CharacterPicker* picker, CharacterManager* manager, int index)
{
    if (picker->allowedIdA == 0 || picker->allowedIdA == 0x30000) {
        if (FUN_0058fe18(manager, index) == 0 || FUN_0058fe18(manager, index) == 0x30000) return true;
    } else {
        if (FUN_0058fe18(manager, index) == picker->allowedIdA) return true;
    }
    return FUN_0058fe18(manager, index) == picker->allowedIdB;
}

// --- 0x3CFD94: keep the characters that meet the requirement and, if ids are set, have one of them.
// Ids 0 and 0x30000 are both the created character.
extern "C" void FUN_003cfd94(int* indexes, CharacterPicker* picker)
{
    CharacterManager* manager = FUN_00422ef0();
    Requirement* requirement = picker->requirement;
    if (picker->allowedIdA != 0xFFFFFFFF || picker->allowedIdB != 0xFFFFFFFF) {
        for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
            if (indexes[i] == -1) continue;
            if (!IsAllowed(picker, manager, indexes[i]) || !CharacterMeets(picker->heap, requirement, indexes[i])) indexes[i] = -1;
        }
    } else {
        for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
            if (indexes[i] != -1 && !CharacterMeets(picker->heap, requirement, indexes[i])) indexes[i] = -1;
        }
    }
}

static inline bool CanBeListed(CharacterManager* manager, int index)
{
    u32 id = FUN_0058fe18(manager, index);
    if (id == 0) return false;
    Character* character = FUN_00590a70(FUN_00422ef0(), id, 0xF0FFFFFF);
    if (!character || FUN_00590d98(character)) return false;
    return !FUN_005879a8(character);
}

// --- 0x3DEF70: keep existing characters for which 0x590D98 and 0x5879A8 both give 0
extern "C" void FUN_003def70(int* indexes)
{
    CharacterManager* manager = FUN_00422ef0();
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
        if (indexes[i] != -1 && !CanBeListed(manager, indexes[i])) indexes[i] = -1;
    }
}

extern "C" u8* DAT_006fd7e8; // game state object

// --- 0x3E4200: keep the characters that meet the requirement chosen in the game state
extern "C" void FUN_003e4200(int* indexes, CharacterPicker* picker)
{
    FUN_00422ef0();
    u32 chosen = 0;
    u8* state = DAT_006fd7e8;
    u8* entry = state + (state[0x27C0] ? 1 : 0) * 0x10 + 0x26B0; // two entries; +0x27C0 picks one
    if (entry[0]) chosen = *(u32*)(entry + 4);
    void* requirement = FUN_00590348(picker->records, chosen);
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
        if (indexes[i] != -1 && !FUN_003cfd34(picker->heap, requirement, indexes[i])) indexes[i] = -1;
    }
}

// --- 0x58FFF4: character id -> index, -1 if unknown. Entries 0 and 1 of base_param_system are the
// created characters and keep their index; the others follow after CHARACTER_LIMIT.
extern "C" int FUN_0058fff4(CharacterManager* manager, u32 id)
{
    if (id == 0xFFFFFFFF) return -1;
    if (id == 0xFFFFFF || (id & 0x800000)) return -1;
    if (id == 0x200000 || id == 0x200001) return -1;
    if (id == 0x300000 || id == 0x300001 || id == 0x80000) return -1;
    u32 key = id & 0xF0FFFFFF;
    u32 i = 0;
    do { // 27 records in base_param_system
        if (manager->systemRecords[i].id == key) return i > 1 ? i + CHARACTER_LIMIT : i;
        i++;
    } while (i < 0x1B);
    for (u32 n = 0; n < manager->recordCount; n++) {
        if (manager->records[n].id == key) return n;
    }
    return -1;
}

// --- 0x381398: rebuild the list: sort, filter, then close the gaps
extern "C" CharacterRecord* FUN_005904f0(CharacterManager*, int index); // index -> record
extern "C" int FUN_0058f3b8(CharacterManager*, u32 id);                  // owned, by id
extern "C" int FUN_00591654(CharacterManager*, u32 id);
extern "C" void __aeabi_memcpy(void*, const void*, u32);

struct CharacterListFull {
    typedef void (CharacterListFull::*Step)(int* indexes);
    typedef void (CharacterListFull::*ValueStep)(int* indexes, u8 value);
    u8 pad00[0x10];
    u8 sortMode; // +0x10
    u8 pad11[0x14 - 0x11];
    CharacterManager* manager; // +0x14
    u8 pad18[0x6E8 - 0x18];
    int* indexes; // +0x6E8
    int* compact; // +0x6EC
    u32 count;    // +0x6F0
    u8 pad6F4[0x70C - 0x6F4];
    void (*extraFilter)(int* indexes, void* context); // +0x70C
    void* extraFilterContext;                         // +0x710
    u8 pad714[0x71C - 0x714];
    u8 listAvatarApart; // +0x71C
};
extern "C" CharacterListFull::Step DAT_006fe430[];      // by sort mode
extern "C" CharacterListFull::Step DAT_006fe490[];      // filters 6-11
extern "C" CharacterListFull::ValueStep DAT_006fe4c0[]; // filters 0-5, with a value each

extern "C" void FUN_00381398(CharacterListFull* self, int, u8 sortMode, u32 filters, const u8* filterValues)
{
    self->sortMode = sortMode;
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) self->indexes[i] = -1;
    (self->*DAT_006fe430[sortMode])(self->indexes);

    for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
        if (self->listAvatarApart && self->indexes[i] == 0) self->indexes[i] = SYSTEM_CHARACTER(0xC);
        if (FUN_005904f0(self->manager, self->indexes[i])->unknown4C == 0xFFFF) {
            self->indexes[i] = -1;
            continue;
        }
        int index = self->indexes[i];
        // 0x3FC: first of the last base_param records, only listed once owned. Not derived from the limit.
        if (index == -1 || (u32)index < 0x3FC) continue;
        CharacterManager* manager = self->manager;
        if (index == SYSTEM_CHARACTER(0xC)) index = 0;
        u32 id = FUN_0058fe18(manager, index);
        if (id == 0x30000) id = 0;
        if (!FUN_0058f3b8(manager, id) && FUN_00591654(manager, id) != 1) self->indexes[i] = -1;
    }

    for (u32 i = 0; i < 6; i++) {
        if (filters & (1 << (i + 6))) (self->*DAT_006fe490[i])(self->indexes);
    }
    if (filterValues) {
        for (u32 i = 0; i < 6; i++) {
            if ((filters & (1 << i)) && filterValues[i]) (self->*DAT_006fe4c0[i])(self->indexes, filterValues[i]);
        }
    }
    if (self->extraFilter) self->extraFilter(self->indexes, self->extraFilterContext);

    for (u32 i = 0; i < CHARACTER_LIMIT; i++) self->compact[i] = -1;
    u32 count = 0;
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
        if (self->indexes[i] != -1) self->compact[count++] = self->indexes[i];
    }
    self->count = count;
    __aeabi_memcpy(self->indexes, self->compact, CHARACTER_LIMIT * sizeof(int));
}
