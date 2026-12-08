// Hand-matched Base5169C0-family subclass (family lane, Sonnet dtor pilot 2026-12-03, reviewed by Opus).
// Pilot: Base5169C0-family subclass D0 (family lane).
// 0x3DC678: deleting dtor (D0) of a Derived3F4B94 subclass; vtable 0x6DB764 (_ZTV 8 bytes
// before). Retail dropped the D1 (vtable slot 0 is 0), so the body is inlined into the D0.
// Members are destroyed in reverse order: the array at +0x6D0 (5 x 0x6C, element dtor
// 0x37FFC0, through __aeabi_vec_dtor 0x100378), then the 0x310-byte member at +0x390
// (dtor 0x387270, out of line; armcc recovers `this` from its returned pointer).
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"

class Sub3DC678 : public Derived3F4B94 {
public:
    Sub3DC678();
    virtual ~Sub3DC678();
    int unknown_88[(0x390 - 0x88) / 4];  // int: a char array would start in the base tail padding (+0x85)
    Member387270 member_390;
    int unknown_6a0[(0x6d0 - 0x6a0) / 4];
    Elem37FFC0 items_6d0[5];
};

Sub3DC678::~Sub3DC678() {
}
