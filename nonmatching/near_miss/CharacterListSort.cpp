// NOT BYTE-MATCHED. Kind: near miss. Origin: this project.
// Retail difference: register choice, block order and loop shape.
// Tested: not tested. Compared with the retail disassembly by reading only.
// Kept apart from CharacterLists.cpp: in one file the compiler copies it into its callers, which
// then no longer fit their slots.
#include "game/character_limit.h"
typedef unsigned int u32;
struct CharacterList;

// --- 0x3807A4: bubble sort `indexes` by descending `values`; -1 ends the list
extern "C" void FUN_003807a4(CharacterList*, int* indexes, u32* values)
{
    bool sorted;
    do {
        sorted = true;
        for (u32 i = 0; i + 1 < CHARACTER_LIMIT && indexes[i + 1] != -1; i++) {
            if (values[i] < values[i + 1]) {
                int index = indexes[i];
                indexes[i] = indexes[i + 1];
                indexes[i + 1] = index;
                u32 value = values[i];
                values[i] = values[i + 1];
                values[i + 1] = value;
                sorted = false;
            }
        }
    } while (!sorted);
}
