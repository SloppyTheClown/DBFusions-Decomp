#include "unsorted/LibraryCallees.h"

struct Singleton_4f1b98 {
    virtual void vfunc();
    unsigned char pad[0x20];
    void* field_0x24;
};

struct Global_4f1b98 {
    unsigned char pad[0xc];
    Singleton_4f1b98* ptr;
};

extern "C" Global_4f1b98 DAT_006fc128;

extern "C" void FUN_001570d0(Heap* heap, void* owner);

extern "C" void FUN_004f1b98() {
    if (DAT_006fc128.ptr != 0) {
        Singleton_4f1b98* obj = DAT_006fc128.ptr;
        void* field24 = obj->field_0x24;
        obj->vfunc();
        Heap* heap = FUN_00501e54(field24);
        FUN_001570d0(heap, DAT_006fc128.ptr);
        DAT_006fc128.ptr = 0;
    }
}
