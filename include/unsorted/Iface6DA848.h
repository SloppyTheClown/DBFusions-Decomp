// Iface6DA848: 0x447C-byte second base of some Derived3F4B94 subclasses (at +0x88 in them).
// Vtable 0x6DA848 (_ZTV 0x6DA840). Ctor 0x3C47AC (owner, int hash, bool flag), called out of
// line by 0x3AC140 and inlined by 0x3AA974 / 0x3A9F70; it holds an Obj373194 at +0x10.
// With it as second base the subclass's primary vtable gets 16 slots (secondary vptr =
// primary + 0x48), see subclass Sub3AC140.
#ifndef UNSORTED_IFACE6DA848_H
#define UNSORTED_IFACE6DA848_H

#include "unsorted/Obj373194.h"

class Iface6DA848 {
public:
    Iface6DA848(void* owner, int hash_arg, bool flag);
    // Inline and empty: the subclass D0 0x3AC260 calls no dtor for this base, and the
    // secondary vtable's dtor slots are 0 (dropped by armlink).
    virtual ~Iface6DA848() {}

    int value_04;
    unsigned char flag_08;
    void* owner_0c;
    Obj373194 obj_10;
    unsigned char flag_446c;
    int hash_arg_4470;
    unsigned int hash_4474;
    unsigned char flag_4478;
    // bool, not unsigned char: the ctor 0x3C47AC re-reads it from memory
    // (ldrb [+0x4479]) before testing it, which only a bool member gives.
    bool flag_4479;
    unsigned char flag_447a;
};

#endif
