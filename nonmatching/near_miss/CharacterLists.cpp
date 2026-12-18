// NOT BYTE-MATCHED. Kind: near miss. Origin: this project.
// Retail difference: register choice, block order and loop shape; 0x38103C leaves out a sort call
// that has no effect (see there).
// Tested: not tested. Compared with the retail disassembly by reading only.
// Character list screens: sort and filter functions.
#include "game/character_limit.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// List entry that stands for the created character (index 0).
#define LISTED_AVATAR SYSTEM_CHARACTER(0xC)

struct ExFusions;
struct CharacterManager {
    u8 pad[0x7C];
    u32 baseCount; // +0x7C: records in base_param
    u8 pad80[0x2FC - 0x80];
    ExFusions* exFusions; // +0x2FC
};
struct Character;

extern "C" CharacterManager* FUN_00422ef0();
extern "C" u32 FUN_0058fe18(CharacterManager*, u32 index);             // index -> id
extern "C" int FUN_0058eee0(CharacterManager*, u32 index);             // owned
extern "C" int FUN_0058f3b8(CharacterManager*, u32 id);                // owned, by id
extern "C" int FUN_00591654(CharacterManager*, u32 id);
extern "C" u32 FUN_0058f368(CharacterManager*, u32 id);                // name sort key
extern "C" u32 FUN_00591540(CharacterManager*);                        // current team
extern "C" u32 FUN_0058f264(CharacterManager*, u32 team);              // its member count
extern "C" u32 FUN_0058ecb0(CharacterManager*, u32 team, u32 member);  // id of a member
extern "C" u32 FUN_00592c30(ExFusions*, u32 id, u32* partners, u32 capacity);
extern "C" int FUN_00592c48(ExFusions*, u32 id);
extern "C" int FUN_00591a20(ExFusions*, u32 id, u32 partner); // any fusion if partner is 0
extern "C" void FUN_003a0bdc(void* handle, u32 id, void* heap);
extern "C" void FUN_00424038(CharacterManager*, Character*);
extern "C" u32 FUN_00587fe0(Character*);
extern "C" u32 FUN_00590414(Character*);

// Character object built for one calculation.
struct TemporaryCharacter {
    Character* character;
    bool created;
    TemporaryCharacter(u32 id, void* heap) { FUN_003a0bdc(this, id, heap); }
    ~TemporaryCharacter()
    {
        if (created) FUN_00424038(FUN_00422ef0(), character);
    }
};

struct CharacterList;
extern "C" void FUN_003807a4(CharacterList*, int* indexes, u32* values); // sort by descending value

struct CharacterList {
    void* heap; // +0
    u8 pad04[0x14 - 4];
    CharacterManager* manager; // +0x14

    static bool IsAvailable(CharacterManager* manager, u32 index)
    {
        if (index == LISTED_AVATAR) index = 0;
        u32 id = FUN_0058fe18(manager, index);
        if (id == 0x30000) id = 0;
        return FUN_0058f3b8(manager, id) || FUN_00591654(manager, id) == 1;
    }
    static bool IsInTeam(CharacterManager* manager, u32 index)
    {
        if (index == LISTED_AVATAR) index = 0;
        if (index >= manager->baseCount) return false;
        u32 team = FUN_00591540(manager);
        u32 count = FUN_0058f264(manager, team);
        u32 id = FUN_0058fe18(manager, index);
        for (u32 i = 0; i < count; i++) {
            if (FUN_0058ecb0(manager, team, i) == id) return true;
        }
        return false;
    }
};

// --- 0x38103C: owned characters with an available EX fusion first, then the others.
// Retail then also calls the sort 0x3807A4 with CHARACTER_LIMIT values that are all -1. That never
// swaps anything, so it is left out here; with it our code is 4 bytes too long for the slot.
extern "C" void FUN_0038103c(CharacterList* self, int* indexes)
{
    ExFusions* exFusions = self->manager->exFusions;
    u32 others[CHARACTER_LIMIT];
    u32 otherCount = 0;
    int count = 0;
    for (u32 index = 0; index < CHARACTER_LIMIT; index++) {
        bool fusible = false;
        if (FUN_0058eee0(self->manager, index)) {
            u32 id = FUN_0058fe18(self->manager, index);
            u32 partners[0x158];
            u32 partnerCount = FUN_00592c30(exFusions, id, partners, 0x158);
            for (u32 i = 0; i < partnerCount; i++) {
                if (FUN_00591a20(exFusions, id, partners[i])) {
                    fusible = true;
                    break;
                }
            }
        }
        if (fusible) indexes[count++] = index;
        else others[otherCount++] = index;
    }
    for (u32 i = 0; i < otherCount; i++) indexes[count++] = others[i];
}

// --- 0x38186C: drop the characters that have no available EX fusion
extern "C" void FUN_0038186c(CharacterList* self, int* indexes)
{
    ExFusions* exFusions = self->manager->exFusions;
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
        if (indexes[i] != -1) {
            if (!FUN_00591a20(exFusions, FUN_0058fe18(self->manager, indexes[i]), 0)) indexes[i] = -1;
        }
    }
}
// --- 0x381A5C: keep only the members of the current team
extern "C" void FUN_00381a5c(CharacterList* self, int* indexes)
{
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
        if (indexes[i] != -1 && !CharacterList::IsInTeam(self->manager, indexes[i])) indexes[i] = -1;
    }
}

// --- 0x381FF8: available characters sorted by the value of FUN_00590414, the others after them
extern "C" void FUN_00381ff8(CharacterList* self, int* indexes)
{
    u32 others[CHARACTER_LIMIT];
    u32 values[CHARACTER_LIMIT];
    u32 otherCount = 0;
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) values[i] = -1;
    int count = 0;
    for (u32 index = 0; index < CHARACTER_LIMIT; index++) {
        if (!CharacterList::IsAvailable(self->manager, index)) {
            others[otherCount++] = index;
        } else {
            TemporaryCharacter temporary(FUN_0058fe18(self->manager, index), self->heap);
            values[count] = FUN_00590414(temporary.character);
            indexes[count] = index;
            count++;
        }
    }
    FUN_003807a4(self, indexes, values);
    for (u32 i = 0; i < otherCount; i++) indexes[count++] = others[i];
}

// --- 0x382954: available characters sorted by name, the others after them
extern "C" void FUN_00382954(CharacterList* self, int* indexes)
{
    u32 others[CHARACTER_LIMIT];
    u32 keys[CHARACTER_LIMIT];
    u32 otherCount = 0;
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) keys[i] = -1;
    int count = 0;
    for (u32 index = 0; index < CHARACTER_LIMIT; index++) {
        if (!CharacterList::IsAvailable(self->manager, index)) {
            others[otherCount++] = index;
        } else {
            keys[count] = FUN_0058f368(self->manager, FUN_0058fe18(self->manager, index));
            indexes[count] = index;
            count++;
        }
    }
    bool sorted;
    do {
        sorted = true;
        for (int i = 0; i + 1 < CHARACTER_LIMIT; i++) {
            if (indexes[i + 1] == -1) break;
            if (keys[i] > keys[i + 1]) {
                int index = indexes[i];
                indexes[i] = indexes[i + 1];
                indexes[i + 1] = index;
                u32 key = keys[i];
                keys[i] = keys[i + 1];
                keys[i + 1] = key;
                sorted = false;
            }
        }
    } while (!sorted);
    for (u32 i = 0; i < otherCount; i++) indexes[count++] = others[i];
}

// --- 0x382AF0: sort by the value FUN_00587fe0 gives for each character
extern "C" void FUN_00382af0(CharacterList* self, int* indexes)
{
    u32 values[CHARACTER_LIMIT];
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) values[i] = -1;
    int count = 0;
    for (u32 index = 0; index < CHARACTER_LIMIT; index++) {
        TemporaryCharacter temporary(FUN_0058fe18(self->manager, index), self->heap);
        values[count] = FUN_00587fe0(temporary.character);
        indexes[count] = index;
        count++;
    }
    FUN_003807a4(self, indexes, values);
}

// --- 0x382BA0: members of the current team first, then the others
extern "C" void FUN_00382ba0(CharacterList* self, int* indexes)
{
    u32 others[CHARACTER_LIMIT];
    u32 otherCount = 0;
    int count = 0;
    for (u32 index = 0; index < CHARACTER_LIMIT; index++) {
        if (CharacterList::IsInTeam(self->manager, index)) {
            indexes[count++] = index;
        } else {
            others[otherCount++] = index;
        }
    }
    for (u32 i = 0; i < otherCount; i++) indexes[count++] = others[i];
}

// --- 0x3D41A4: keep the characters that have an EX fusion with something else than id 0 alone
extern "C" void FUN_003d41a4(int* indexes)
{
    CharacterManager* manager = FUN_00422ef0();
    ExFusions* exFusions = manager->exFusions;
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
        if (indexes[i] == -1) continue;
        u32 id = FUN_0058fe18(manager, indexes[i]);
        int count = FUN_00592c48(exFusions, id);
        if (count != 0) {
            if (count != 1) continue;
            u32 partner;
            FUN_00592c30(exFusions, id, &partner, 1);
            if (partner != 0) continue;
        }
        indexes[i] = -1;
    }
}

// --- 0x3E7AA0: keep the characters the created character has an EX fusion with
extern "C" void FUN_003e7aa0(int* indexes)
{
    CharacterManager* manager = FUN_00422ef0();
    u32 partners[0x158];
    u32 count = FUN_00592c30(manager->exFusions, 0, partners, 0x158);
    for (u32 i = 0; i < CHARACTER_LIMIT; i++) {
        if (indexes[i] == -1) continue;
        bool found = false;
        u32 id = FUN_0058fe18(manager, indexes[i]);
        if (id != 0) {
            for (u32 j = 0; j < count; j++) {
                if (partners[j] == id) found = true;
            }
        }
        if (!found) indexes[i] = -1;
    }
}
