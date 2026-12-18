// Counters over the owned-character array of the save (matched by hand, 2026-12-18, armcc 5.04).
#include "game/character_limit.h"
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

struct OwnedCharacters {
    OwnedCharacter* entries; // +0: CHARACTER_LIMIT entries
};

static inline int CountFlag(const OwnedCharacters* self, int flag)
{
    const OwnedCharacter* entry = self->entries;
    int count = 0;
    for (int i = 0; i < CHARACTER_LIMIT; i++, entry++) {
        if (entry->flags & flag) count++;
    }
    return count;
}

// --- 0x591160: number of characters with flag 2
extern "C" int FUN_00591160(OwnedCharacters* self) { return CountFlag(self, 2); }

// --- 0x59126C: number of owned characters
extern "C" int FUN_0059126c(OwnedCharacters* self) { return CountFlag(self, 1); }
