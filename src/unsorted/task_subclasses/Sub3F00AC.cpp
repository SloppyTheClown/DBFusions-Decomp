// Derived3F4B94 subclass (vtable 0x6DC350) known only from its D0 at 0x3F00AC; no ctor found
// yet, so its members are not known. Same code as Sub38C7C0's D0 (family_apply 2026-12-07).
// The function list split it into a 4-byte head and a tail; merged into one 0x18 row.
#include "unsorted/Task3F4B94.h"

// Retail's D0 keeps the vptr store, which armcc does only when a member has a user-declared
// dtor (Sub38C7C0's Obj373194 has an empty one). Stand-in until the real members are known.
struct UnknownMembers3F00AC {
    ~UnknownMembers3F00AC() {}
    int unknown_88;
};

class Sub3F00AC : public Derived3F4B94 {
public:
    virtual ~Sub3F00AC();
    UnknownMembers3F00AC members_88;
};

// D0 at 0x3f00ac (vtable slot 0 is 0: armlink dropped the D1).
Sub3F00AC::~Sub3F00AC() {
}
