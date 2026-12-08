#include <string.h>
#include "unsorted/LibraryCallees.h"

struct Entry541360 {
    unsigned char unknown0[0x54];
    unsigned int key[4];      // +0x54
    unsigned char unknown64;  // +0x64
    unsigned char pad[3];
};

struct Owner541360 {
    unsigned char unknown0[0x14];
    Heap* heap;               // +0x14
    unsigned char unknown18[0x798 - 0x18];
    Entry541360* entries[1];  // +0x798
};

struct Key541360 { unsigned int words[4]; };

extern "C" void FUN_00541360(Owner541360* owner, int index, const Key541360* key) {
    if (owner->entries[index] == 0) {
        void* memory = operator new(sizeof(Entry541360), owner->heap);
        owner->entries[index] = (Entry541360*)memory;
        memset(memory, 0, sizeof(Entry541360));
    }
    *(Key541360*)owner->entries[index]->key = *key;
    owner->entries[index]->unknown64 |= 2;
}
