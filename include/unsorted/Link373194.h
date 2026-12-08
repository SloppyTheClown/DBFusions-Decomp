// Link373194: small 0x14-byte member object with a vtable (0x6DA2F8, _ZTV at 0x6DA2F0).
// Used inside Obj373194 (+0x43F0, +0x4404) and in the Derived3F4B94 subclasses
// 0x3884A0 (+0x8C) and 0x3B6558 (+0x90). Every vtable slot is 0 in retail: armlink
// dropped its never-called dtors, and the inline empty dtor leaves no call behind.
// Reset() order = retail store order (+0x04, +0x0C, +0x08, +0x10).
#ifndef UNSORTED_LINK373194_H
#define UNSORTED_LINK373194_H

struct Link373194 {
    Link373194() { Reset(); }
    virtual ~Link373194() {}
    unsigned char active_04;
    int value_08;
    int value_0c;
    int id_10;  // -1 = none
    void Reset() {
        active_04 = 0;
        value_0c = 0;
        value_08 = 0;
        id_10 = -1;
    }
};

// A Link373194 followed by a byte, as subclasses hold it: retail stores the byte from the
// link's own base (link + 0x14) right after the link's fields, so the pair is one member
// object with an inline ctor (0x3D3468, 0x3E59F8, 0x3E36F0, 0x3E799C; batch4 2026-12-03).
struct LinkWithFlag373194 {
    LinkWithFlag373194() : flag_14(0) {}
    Link373194 link;
    unsigned char flag_14;
};

#endif
