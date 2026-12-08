// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-03).
// 0x4F684C (D0) + 0x4F68EC (D1, kept: vtable 0x6DE358 slot 0). Retail destroys a Base5169C0
// member at +0xA4 (a member, not a second base: no second vptr store) (`add r0,r4,#0xA4; bl 0x516A10; sub r0,r0,#0xA4`)
// and then calls 0x516F34 on `this`, the dtor of a primary base that fills +0..+0xA4
// (the second FUN_0051c2e8 call passes the +0xA4 sub-object, the first passes +0x20).
// Body before the bases: the object at +0x68 (virtual dtor, FUN_0037100c first), then
// FUN_004f7580(*0x6FD850), then FUN_0051c2e8(manager, &sub-object) for +0x20 and +0xA4, where
// manager is at +0x50C of the object behind the global at 0x6FD868 (as in 0x44985C).
#include "unsorted/Task3F4B94.h"

struct Globals4F684C {
    char unknown_0[0x50c];
    void* manager_50c;
};
extern "C" Globals4F684C* DAT_006fd868;
extern "C" void* DAT_006fd850;
extern "C" void FUN_0037100c(void* object);
extern "C" void FUN_004f7580(void* arg);
extern "C" void FUN_0051c2e8(void* manager, void* subobject);

class Owned4F684C {
public:
    virtual ~Owned4F684C();
};

class Prim516F34 {
public:
    Prim516F34();
    virtual ~Prim516F34();
    int unknown_04[(0x20 - 0x04) / 4];
    int sub_20[(0x68 - 0x20) / 4];
    Owned4F684C* owned_68;
    int unknown_6c[(0xa4 - 0x6c) / 4];  // the Base5169C0 member follows at +0xA4
};

class Sub4F684C : public Prim516F34 {
public:
    Sub4F684C();
    virtual ~Sub4F684C();
    Base5169C0 member_a4;  // a member, not a second base: retail stores no second vptr
    void ReleaseOwned() {
        if (owned_68 != 0) {
            FUN_0037100c(owned_68);
            delete owned_68;
            owned_68 = 0;
        }
    }
};

Sub4F684C::~Sub4F684C() {
    ReleaseOwned();
    FUN_004f7580(DAT_006fd850);
    void* manager = DAT_006fd868->manager_50c;
    FUN_0051c2e8(manager, sub_20);
    FUN_0051c2e8(manager, &member_a4);
}


