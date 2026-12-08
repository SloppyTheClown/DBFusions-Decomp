// armcc: 4.1
#include "unsorted/LibraryCallees.h"

struct Entry_111e04 {
    int unknown_00[23];
    int field_5c; // +0x5c
};

extern "C" Entry_111e04 *FUN_00111e04(int index);
extern "C" int FUN_001127bc(void* object);

extern "C" int DAT_006fd850;

extern "C" void FUN_00109afc() {
    if (DAT_006fd850 == 0) {
        Entry_111e04* entry = FUN_00111e04(1);
        void* object = operator new(0x141c, (Heap*)entry);
        DAT_006fd850 = FUN_001127bc(object);
    }
}
