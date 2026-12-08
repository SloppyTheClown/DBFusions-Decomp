// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-03).
// Base5169C0 subclass with one owned object at +0x24 (a class with a virtual dtor, deleted via
// vtable slot 1). 0x4FB164 is its D0 (vtable 0x6DE70C, slot 0 dropped); the dtor first calls
// FUN_0037100c(owner object), then deletes it and clears the pointer. 0x4F9014, 0x4F96DC and
// 0x4FE590 are byte-identical member-less subclasses with their own vtables (slot 1 at
// 0x6DE4F0 / 0x6DE510 / 0x6DEA24); the base dtor is inline so their own vptr store is dead.
#include "unsorted/Task3F4B94.h"

extern "C" void FUN_0037100c(void* object);  // prepares the owned object for release (role not known yet)

class Owned4FB164 {
public:
    virtual ~Owned4FB164();
};

class Sub4FB164 : public Base5169C0 {
public:
    Sub4FB164();
    virtual ~Sub4FB164() { ReleaseOwned(); }
    void ReleaseOwned() {
        if (owned_24 != 0) {
            FUN_0037100c(owned_24);
            delete owned_24;
            owned_24 = 0;
        }
    }
    int unknown_20;
    Owned4FB164* owned_24;
};

class Sub4F9014 : public Sub4FB164 {
public:
    Sub4F9014();
    virtual ~Sub4F9014();
};
Sub4F9014::~Sub4F9014() {
}

class Sub4F96DC : public Sub4FB164 {
public:
    Sub4F96DC();
    virtual ~Sub4F96DC();
};
Sub4F96DC::~Sub4F96DC() {
}

class Sub4FE590 : public Sub4FB164 {
public:
    Sub4FE590();
    virtual ~Sub4FE590();
};
Sub4FE590::~Sub4FE590() {
}

