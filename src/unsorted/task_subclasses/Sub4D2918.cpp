// Hand-matched subclass ctor (Opus 2026-11-28). Retail entry sets the fixed
// parent args, then falls through into the code every subclass ctor shares;
// the parent's second arg is a debug name that the base ctor ignores.
#include "unsorted/Task3F4B94.h"

// 0x4D2918: subclass of Derived4CA6A4; vtable 0x6DD830.
class Sub4D2918 : public Derived4CA6A4 {
public:
    Sub4D2918();
    virtual ~Sub4D2918();
};

Sub4D2918::Sub4D2918() : Derived4CA6A4(28, "BtlPhsCharaSkillGuts", 128) {
}

// D0 is the deleting dtor at 0x4D2954; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub4D2918::~Sub4D2918() {
}
