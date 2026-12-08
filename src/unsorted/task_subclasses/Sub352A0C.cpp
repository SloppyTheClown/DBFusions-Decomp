// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-03).
// 0x352AC0: deleting dtor (D0) of the Derived3F4B94 subclass built by 0x352A0C; vtable
// 0x6D8340 (_ZTV 8 bytes before). Retail dropped the D1 (vtable slot 0 is 0).
// Members are destroyed in reverse order: the array at +0x6D4 (5 x 0x6C, element dtor
// 0x37FFC0, through __aeabi_vec_dtor 0x100378), then the 0x310-byte member at +0x394
// (dtor 0x387270, out of line; armcc recovers `this` from its returned pointer).
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"

class Sub352A0C : public Derived3F4B94 {
public:
    Sub352A0C(int arg);
    virtual ~Sub352A0C();
    int unknown_88[(0x394 - 0x88) / 4];  // int: a char array would start in the base tail padding (+0x85)
    Member387270 member_394;
    int unknown_6a4[(0x6d4 - 0x6a4) / 4];
    Elem37FFC0 items_6d4[5];
};

Sub352A0C::~Sub352A0C() {
}
