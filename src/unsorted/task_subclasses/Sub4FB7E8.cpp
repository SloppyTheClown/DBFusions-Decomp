// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x4FB7E8: battle scene state on Base5169C0 (id 0, debug name, 0x80); vtable 0x6DE764.
#include "unsorted/Task3F4B94.h"

class Mid4FB7E8 : public Base5169C0 {
public:
    Mid4FB7E8(int id, const char* name, int c) : Base5169C0(id, name, c) { flag_1e = 0; }
    virtual ~Mid4FB7E8() {}
    unsigned char flag_1e;
};

class Sub4FB7E8 : public Mid4FB7E8 {
public:
    Sub4FB7E8(int value);
    virtual ~Sub4FB7E8();
    int value_20;
    int zero_24;
};

Sub4FB7E8::Sub4FB7E8(int value) : Mid4FB7E8(0, "BattleScenePacLoadState", 0x80) {
    value_20 = value;
    zero_24 = 0;
}

// D0 is the deleting dtor at 0x4FB838; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4FB7E8::~Sub4FB7E8() {
}
