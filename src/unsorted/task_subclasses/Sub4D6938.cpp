// Hand-matched Base5169C0-family subclass ctor (family lane, Opus 2026-12-03).
// 0x4D6938: battle phase action on Derived4CA6A4 (id 0xF, debug name, 0x80); vtable 0x6DD980.
#include "unsorted/Task3F4B94.h"

class Sub4D6938 : public Derived4CA6A4 {
public:
    Sub4D6938();
    virtual ~Sub4D6938();
    int zero_28;
    int zero_2c;
    int zero_30;
    int zero_34;
    int zero_38;
    unsigned char flag_3c;
    float one_40;
    int zero_44;
    int zero_48;
    int zero_4c;
    int zero_50;
};

Sub4D6938::Sub4D6938() : Derived4CA6A4(0xf, "BattlePhaseActionBattleDirInput", 0x80) {
    zero_28 = 0;
    zero_2c = 0;
    zero_30 = 0;
    zero_34 = 0;
    zero_38 = 0;
    one_40 = 1.0f;
    flag_3c = 0;
    zero_44 = 0;
    zero_48 = 0;
    zero_4c = 0;
    zero_50 = 0;
}

// D0 is the deleting dtor at 0x4D69B4; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4D6938::~Sub4D6938() {
}
