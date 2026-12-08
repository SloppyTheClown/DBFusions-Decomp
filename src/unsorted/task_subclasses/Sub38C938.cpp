// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-04).
// Derived3F4B94 subclass (vtable 0x6D91A8, 0x44FC bytes) built only inline by the task factory
// 0x36C8D4; members read from that inline ctor. Only the D0 is out of line. The function list
// split it into a 4-byte head and a tail that matched separately (the FUN_003ab09c copy).
#include "unsorted/Task3F4B94.h"
#include "unsorted/Obj373194.h"
#include "unsorted/Link373194.h"

class Sub38C938 : public Derived3F4B94 {
public:
    // Built only inline by the task factory 0x36C8D4 (hash 0x03378DD7).
    // 0x03378DD7 = hash id passed to Derived3F4B94 (factory pool word).
    Sub38C938(int arg) : Derived3F4B94(0x03378DD7, arg, false) {}
    virtual ~Sub38C938();
    Obj373194 obj_88;
    LinkWithFlag373194 link_44e4;
};

// D0 is the deleting dtor at 0x38c938 (vptr store kept by the members' inline dtors); D1
// dropped by armlink.
Sub38C938::~Sub38C938() {
}
