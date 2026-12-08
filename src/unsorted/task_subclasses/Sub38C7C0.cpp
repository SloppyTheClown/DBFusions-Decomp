// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-04).
// Derived3F4B94 subclass (vtable 0x6D9160, 0x44E4 bytes) built only inline by the task factory
// 0x36C8D4; members read from that inline ctor. Only the D0 is out of line. The function list
// split it into a 4-byte head and a tail that matched separately (the FUN_003ab09c copy).
#include "unsorted/Task3F4B94.h"
#include "unsorted/Obj373194.h"

class Sub38C7C0 : public Derived3F4B94 {
public:
    // Built only inline by the task factory 0x36C8D4 (hash 0x7807F376).
    // 0x7807F376 = hash id passed to Derived3F4B94 (factory pool word).
    Sub38C7C0(int arg) : Derived3F4B94(0x7807F376, arg, false) {}
    virtual ~Sub38C7C0();
    Obj373194 obj_88;
};

// D0 is the deleting dtor at 0x38c7c0 (vptr store kept by the members' inline dtors); D1
// dropped by armlink.
Sub38C7C0::~Sub38C7C0() {
}
