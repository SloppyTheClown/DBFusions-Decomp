// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x4FB8D4: battle scene state on Base5169C0 (id 1, debug name, 0x80); vtable 0x6DE7B8.
#include "unsorted/Task3F4B94.h"

class Mid4FB8D4 : public Base5169C0 {
public:
    Mid4FB8D4(int id, const char* name, int c) : Base5169C0(id, name, c) { flag_1e = 0; }
    virtual ~Mid4FB8D4() {}
    unsigned char flag_1e;
};

class Sub4FB8D4 : public Mid4FB8D4 {
public:
    Sub4FB8D4(int value);
    virtual ~Sub4FB8D4();
    int value_20;
};

Sub4FB8D4::Sub4FB8D4(int value) : Mid4FB8D4(1, "BattleSceneFieldLoadState", 0x80) {
    value_20 = value;
}

// D0 is the deleting dtor at 0x4FB924; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4FB8D4::~Sub4FB8D4() {
}
