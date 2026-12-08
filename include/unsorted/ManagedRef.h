#ifndef UNSORTED_MANAGED_REF_H
#define UNSORTED_MANAGED_REF_H

// A stack-held reference to an object of the manager returned by
// FUN_00422ef0. The constructor (FUN_003a0bdc) looks the object up by key
// (FUN_00590a70, then FUN_0058ecb8 for keys without a 0xF0000000 tag bit)
// and creates it (FUN_00423a44) only when neither finds it; then it sets
// `owned`. The destructor releases an object it created.
//
// The destructor body is inlined in some callers (0x3EA808: `ldrb [ref+4];
// cmp; beq` then `bl FUN_00422ef0; ldr r1,[ref]; bl FUN_00424038`) and called
// out of line as FUN_003a0c70 in others (0x3E467C).

struct ManagedRef {
    int id;               // +0x0: the found or created object
    unsigned char owned;  // +0x4: 1 when the constructor created it
};

extern "C" int FUN_00422ef0();                     // the manager singleton
extern "C" void FUN_00424038(int manager, int id); // manager: release an object
extern "C" ManagedRef *FUN_003a0bdc(ManagedRef *ref, int key, int createArg); // constructor
extern "C" ManagedRef *FUN_003a0c70(ManagedRef *ref);                         // destructor

// The destructor's body, for callers where it is inlined.
static inline void ManagedRef_Release(ManagedRef *ref)
{
    if (ref->owned != 0) {
        FUN_00424038(FUN_00422ef0(), ref->id);
    }
}

#endif
