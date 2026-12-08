// 0x500C14: lazily initializes a global (DAT_006FD814) on first call.
// If it is already set, returns immediately. Otherwise it fetches a heap
// from FUN_00501E54, allocates 0x2C bytes from it, runs FUN_00501480 on the
// new object, and stores the result in the global.

#include "unsorted/LibraryCallees.h"

extern "C" Heap* FUN_00501e54(void* param);
extern "C" int FUN_00501480(void* object, void* param);

extern "C" int DAT_006fd814;

extern "C" void FUN_00500c14(void* param) {
    if (DAT_006fd814 == 0) {
        Heap* heap = FUN_00501e54(param);
        void* object = operator new(0x2c, heap);
        DAT_006fd814 = FUN_00501480(object, param);
    }
}
