// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-03).
// Derived3F4B94 subclass: two Elem37FFC0 (0x6C bytes each, ctor 0x37FF44 with the owner arg) at
// +0x88 / +0xF4, Obj373194 at +0x160 (ends +0x45BC; no Reset() in this ctor), byte +0x45BC,
// then a Link373194 at +0x45C0 with the byte after it (+0x45D4, same base as the Link in retail).
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"
#include "unsorted/Obj373194.h"
#include "unsorted/Link373194.h"

class Sub3E36F0 : public Derived3F4B94 {
public:
    Sub3E36F0(int arg);
    virtual ~Sub3E36F0();
    Elem37FFC0 elem_88;
    Elem37FFC0 elem_f4;
    Obj373194 obj_160;
    unsigned char flag_45bc;
    LinkWithFlag373194 link_45c0;
};

// 0xC8CC33B0 = hash id passed to Derived3F4B94 (retail `ldr r1,=0xc8cc33b0`).
Sub3E36F0::Sub3E36F0(int arg)
    : Derived3F4B94(0xC8CC33B0, arg, false), elem_88(arg), elem_f4(arg), flag_45bc(0) {
}
