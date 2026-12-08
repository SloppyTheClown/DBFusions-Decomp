// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-03).
// Sub39E7EC and three member-less subclasses (Sonnet dtor pilot + batch 3, reviewed by Opus).
// 0x39E7EC: deleting dtor (D0) of a Derived3F4B94 subclass; vtable 0x6D96E4 (_ZTV 8 bytes
// before). Retail dropped the D1 (vtable slot 0 is 0), so the body is inlined into the D0.
// The member array at +0x4524 (2 x 0x374, element dtor 0x3745AC) is destroyed through
// __aeabi_vec_dtor (0x100378). Offset = the dtor's add chain (0x4400 + 0x124).
// 0x3CEFB0 / 0x3CF058 / 0x3E2CB4 are byte-identical D0s that still store Sub39E7EC's vtable,
// but each sits in its own vtable (slot 1 at 0x6DAFA0 / 0x6DB004 / 0x6DBCA0): subclasses with
// no members of their own. The base dtor is inline, so their own vptr store is dead and
// dropped. In retail the subclasses live in other units (their ctors are elsewhere); they share
// one file here because the base dtor must be inline for them and defined once.
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"

class Sub39E7EC : public Derived3F4B94 {
public:
    Sub39E7EC();
    virtual ~Sub39E7EC() {}
    int unknown_88[(0x4524 - 0x88) / 4];  // int: a char array would start in the base tail padding (+0x85)
    Member3745AC items[2];
};

class Sub3CEFB0 : public Sub39E7EC {
public:
    Sub3CEFB0();
    virtual ~Sub3CEFB0();
};
Sub3CEFB0::~Sub3CEFB0() {
}

class Sub3CF058 : public Sub39E7EC {
public:
    Sub3CF058();
    virtual ~Sub3CF058();
};
Sub3CF058::~Sub3CF058() {
}

class Sub3E2CB4 : public Sub39E7EC {
public:
    Sub3E2CB4();
    virtual ~Sub3E2CB4();
};
Sub3E2CB4::~Sub3E2CB4() {
}
