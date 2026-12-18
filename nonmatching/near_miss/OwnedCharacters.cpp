// NOT BYTE-MATCHED. Kind: near miss. Origin: this project.
// Retail difference: register choice and order of argument copies; 0x42DB28 also copies the default entry
// through integer registers instead of VFP ones.
// Tested: not tested. Compared with the retail disassembly by reading only.
// Owned-character array of the save.
#include "game/character_limit.h"
#include <string.h>
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// One entry per character index; save field 622B6251.
struct OwnedCharacter {
    u32 word0;
    u32 word4;
    u16 half8;
    u16 order; // +0xA: how many characters had an order before this one; 0xFFFF = none yet
    u8 flags;  // +0xC: bit 0 = owned
    u8 pad0D[3];
};

struct TeamBlock {
    u8 pad00[0xA4];
    u8 memberCount[8]; // +0xA4
    u8 padAC[0x214 - 0xAC];
};

extern "C" void* FUN_00422ef0();                             // character manager
extern "C" int FUN_0058fff4(void* manager, u32 characterId); // id -> index, -1 if unknown

// System characters (index CHARACTER_LIMIT + n) have no entry: two of them stand for the created
// character (index 0), five count as always owned, the rest as never.

struct OwnedCharacters {
    OwnedCharacter* entries; // +0
    TeamBlock* team;         // +4
    u8 ready;                // +8

    int CountFlag(int flag) const
    {
        int count = 0;
        for (int i = 0; i < CHARACTER_LIMIT; i++) {
            if (entries[i].flags & flag) count++;
        }
        return count;
    }
    int CountOrdered() const
    {
        int count = 0;
        for (int i = 0; i < CHARACTER_LIMIT; i++) {
            if (entries[i].order != 0xFFFF) count++;
        }
        return count;
    }
    bool IsOwned(u32 index) const
    {
        u32 avatar1 = SYSTEM_CHARACTER(0xC), avatar2 = SYSTEM_CHARACTER(0xE), always1 = SYSTEM_CHARACTER(0x10),
            always2 = SYSTEM_CHARACTER(0x12), always3 = SYSTEM_CHARACTER(0x14), always4 = SYSTEM_CHARACTER(0x19),
            always5 = SYSTEM_CHARACTER(0x1A);
        if (index == avatar1 || index == avatar2) {
            index = 0;
        } else if (index == always1 || index == always2 || index == always3 || index == always4 || index == always5) {
            return true;
        } else if (index >= CHARACTER_LIMIT) {
            return false;
        }
        return entries[index].flags & 1;
    }
    bool IsIdOwned(u32 characterId, int) const
    {
        int index = FUN_0058fff4(FUN_00422ef0(), characterId);
        if (index == -1) return false;
        return IsOwned(index);
    }
};

// --- 0x42D678: mark a character as owned and give it the next order number
extern "C" void FUN_0042d678(OwnedCharacters* self, u32 characterId)
{
    int index = FUN_0058fff4(FUN_00422ef0(), characterId);
    if (index == -1 || (u32)index >= CHARACTER_LIMIT) return;
    if (self->entries[index].order == 0xFFFF) self->entries[index].order = self->CountOrdered();
    self->entries[index].flags |= 1;
}

// --- 0x42D8A4: set flag 0x20 and give the character the next order number
// (no upper bound check: a system character would write past the array)
extern "C" void FUN_0042d8a4(OwnedCharacters* self, u32 characterId)
{
    int index = FUN_0058fff4(FUN_00422ef0(), characterId);
    if (index == -1) return;
    if (self->entries[index].order == 0xFFFF) self->entries[index].order = self->CountOrdered();
    self->entries[index].flags |= 0x20;
}

// --- 0x5913B8: is the character with this index owned
extern "C" bool FUN_005913b8(OwnedCharacters* self, u32 index) { return self->IsOwned(index); }

// --- 0x5914A8: is the character with this id owned
extern "C" bool FUN_005914a8(OwnedCharacters* self, u32 characterId) { return self->IsIdOwned(characterId, 0); }

struct SaveField { u8 pad[8]; void* data; };
struct SaveRoot { u8 pad[0x594]; u8 character[4]; };
extern "C" SaveRoot* DAT_006fd854;
extern "C" SaveField* FUN_0012abf0(void* table, u32 name, int);
extern "C" const OwnedCharacter DAT_005e0f50; // entry of a character that is not owned

static inline OwnedCharacter* SavedCharacters(SaveRoot* save)
{
    return (OwnedCharacter*)FUN_0012abf0(save->character, 0x622B6251, 0)->data;
}
static inline TeamBlock* SavedTeams(SaveRoot* save)
{
    return (TeamBlock*)FUN_0012abf0(save->character, 0xAA0BF71B, 0)->data;
}

static inline bool IsNewGame(const OwnedCharacter* entries, const TeamBlock* team)
{
    if (!(entries[0].flags & 1)) return true;
    for (int i = 0; i < 8; i++) {
        if (team->memberCount[i]) return false;
    }
    return true;
}

// --- 0x42DB28: connect to the save; a new game gets empty arrays
// Retail looks both save fields up a second time for the new-game test. Doing that here makes the
// function 12 bytes too long: it would overwrite the next one, 0x42DC80 (not in functions.csv).
extern "C" void FUN_0042db28(OwnedCharacters* self)
{
    SaveRoot* save = DAT_006fd854;
    self->entries = SavedCharacters(save);
    self->team = SavedTeams(save);
    if (IsNewGame(self->entries, self->team)) {
        const OwnedCharacter empty = DAT_005e0f50;
        for (u32 i = 0; i < CHARACTER_LIMIT; i++) self->entries[i] = empty;
        self->entries[0].flags = 0;
        self->entries[0].order = 0;
        memset(self->team, 0, sizeof(TeamBlock));
    }
    self->ready = 1;
}
