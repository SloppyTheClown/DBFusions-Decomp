// 0x43AB0C / 0x43ABA0 / 0x43AC10: release (and for 0x43AB0C re-create) the
// object an owner holds at +4. Retail shows `add r0,#0x164; add r0,#0x240;
// mov r0,r0` before the virtual delete: the second add is a one-instruction
// getter from another file (`add r0,r0,#0x240; bx lr`) that armlink inlined at
// every call and dropped (config linker_inlined.csv), and `mov r0,r0` is a call
// to an empty function armlink turned into a nop. Matched by Opus, 2026-12-12.
#include "unsorted/LibraryCallees.h"
typedef unsigned int u32;

struct OwnerVtable43ab0c { void (*slot[2])(void*); };   // slot 1 = deleting destructor
struct Owner43ab0c { void* heap; void* owned; };        // +0 heap, +4 owned object
extern "C" void FUN_004f0784(void* p);
extern "C" char* FUN_003033b8(void* p);                 // empty function (armlink nop)
extern "C" void* FUN_004f1ae8();
extern "C" void* FUN_004f1378(void* mem, void* a, int b);
extern "C" void FUN_004ec7fc(void* p, float f);
extern "C" void FUN_004f05a0(void* p, int a, void* heap);
extern "C" void* _ZnwjP4Heap(u32 n, void* heap);
// undefined on purpose: armlink inlined it (linker_inlined.csv, word e2800d09)
extern "C" void* Owned43ab0cSub240(void* sub);
extern "C" void FUN_0043ab0c(Owner43ab0c* o) {
    if (o->owned) {
        FUN_004f0784(o->owned);
        FUN_003033b8(Owned43ab0cSub240((char*)o->owned + 0x164));
        OwnerVtable43ab0c** v = (OwnerVtable43ab0c**)o->owned;
        if (v) (*v)->slot[1](v);
        o->owned = 0;
    }
    void* mem = _ZnwjP4Heap(0xf80, o->heap);
    void* r = FUN_004f1378(mem, FUN_004f1ae8(), 0);
    o->owned = r;
    FUN_004ec7fc(r, 1.0f);
    FUN_004f05a0(o->owned, 1, o->heap);
}

extern "C" void FUN_0043aba0(Owner43ab0c* o) {
    if (o->owned) {
        FUN_004f0784(o->owned);
        FUN_003033b8(Owned43ab0cSub240((char*)o->owned + 0x164));
        OwnerVtable43ab0c** v = (OwnerVtable43ab0c**)o->owned;
        if (v) (*v)->slot[1](v);
        o->owned = 0;
    }
}

extern "C" Owner43ab0c* FUN_0043ac10(Owner43ab0c* o) {
    if (o->owned) {
        FUN_004f0784(o->owned);
        FUN_003033b8(Owned43ab0cSub240((char*)o->owned + 0x164));
        OwnerVtable43ab0c** v = (OwnerVtable43ab0c**)o->owned;
        if (v) (*v)->slot[1](v);
        o->owned = 0;
    }
    return o;
}
