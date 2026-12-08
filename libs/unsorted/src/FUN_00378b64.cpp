// armcc: 4.1
// 0x378B64: allocate 0x6C bytes from the heap stored at +0x4 of param1,
// hand the object to FUN_00510f80 with param3, 0 and the heap, and return it.

#include "unsorted/LibraryCallees.h"

extern "C" void FUN_00510f80(void* obj, int param3, int zero, Heap* heap);

struct HeapHolder_378b64 {
    int unknown0;
    Heap* heap;  // +0x4
};

extern "C" void* FUN_00378b64(HeapHolder_378b64* param1, int param2, int param3) {
    void* obj = operator new(0x6c, param1->heap);
    FUN_00510f80(obj, param3, 0, param1->heap);
    return obj;
}
