// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x4FB440: subclass ctor straight on Base5169C0 (id 2, debug name, 0x80); vtable 0x6DE72C.
// +0x1E is written before the vtable store, so it belongs to an inlined intermediate class.
#include "unsorted/Task3F4B94.h"

class Mid4FB440 : public Base5169C0 {
public:
    Mid4FB440(int id, const char* name, int c) : Base5169C0(id, name, c) { flag_1e = 0; }
    virtual ~Mid4FB440() {}
    unsigned char flag_1e;
};

class Sub4FB440 : public Mid4FB440 {
public:
    Sub4FB440(int value);
    virtual ~Sub4FB440();
    int value_20;
};

Sub4FB440::Sub4FB440(int value) : Mid4FB440(2, "BattleSceneUpdateState", 0x80) {
    value_20 = value;
}

// D0 is the deleting dtor at 0x4FB48C; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4FB440::~Sub4FB440() {
}
