// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-04).
// Derived3F4B94 subclass (vtable 0x6DB3E0) built only inline by the task factory
// 0x36C8D4; members read from that inline ctor. Only the D0 is out of line. The function list
// split it into a 4-byte head and a tail that matched separately (the FUN_003ab09c copy).
#include "unsorted/Task3F4B94.h"
#include "unsorted/Link373194.h"

class Sub3D7C2C : public Derived3F4B94 {
public:
    // Built only inline by the task factory 0x36C8D4 (hash 0x9DBB7B26).
    // 0x9DBB7B26 = hash id passed to Derived3F4B94 (factory pool word).
    Sub3D7C2C(int arg) : Derived3F4B94(0x9DBB7B26, arg, false) {}
    virtual ~Sub3D7C2C();
    LinkWithFlag373194 link_88;
};

// D0 is the deleting dtor at 0x3d7c2c (vptr store kept by the members' inline dtors); D1
// dropped by armlink.
Sub3D7C2C::~Sub3D7C2C() {
}
