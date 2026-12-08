// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-04).
// Derived3F4B94 subclass (vtable 0x6DA238, 0x44E4 bytes) built only inline by the task factory
// 0x36C8D4; members read from that inline ctor. Only the D0 is out of line. The function list
// split it into a 4-byte head and a tail that matched separately (the FUN_003ab09c copy).
// The factory follows the Obj373194 ctor call with two nops (calls to empty functions
// inlined by armlink); what they were is unknown.
#include "unsorted/Task3F4B94.h"
#include "unsorted/Obj373194.h"

class Sub3B67A0 : public Derived3F4B94 {
public:
    // Built only inline by the task factory 0x36C8D4 (hash 0x0CB73326).
    // 0x0CB73326 = hash id passed to Derived3F4B94 (factory pool word).
    Sub3B67A0(int arg) : Derived3F4B94(0x0CB73326, arg, false) {}
    virtual ~Sub3B67A0();
    Obj373194 obj_88;
};

// D0 is the deleting dtor at 0x3b67a0 (vptr store kept by the members' inline dtors); D1
// dropped by armlink.
Sub3B67A0::~Sub3B67A0() {
}
