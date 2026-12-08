// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-03).
// Derived3F4B94 subclass (no intermediate class): Member387270 at +0x88 built with the ctor arg
// (ctor 0x3871F4), Obj373194 at +0x3A0 (ctor 0x373264, Reset() after the plain stores, as in
// Mid6DA604), then a Link373194 at +0x47FC (vptr 0x6DA2F8; Reset order +4,+0xC,+0x10,+8 = retail),
// byte +0x4810 (addressed from the Link's base) and byte +0x4814 (fresh base).
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"
#include "unsorted/Obj373194.h"
#include "unsorted/Link373194.h"

class Sub3D3468 : public Derived3F4B94 {
public:
    Sub3D3468(int arg);
    virtual ~Sub3D3468();
    Member387270 member_88;
    int value_398;
    int value_39c;
    Obj373194 obj_3a0;
    LinkWithFlag373194 link_47fc;
    unsigned char flag_4814;
};

// 0x13403B2E = hash id passed to Derived3F4B94 (retail `ldr r1,=0x13403b2e`).
Sub3D3468::Sub3D3468(int arg)
    : Derived3F4B94(0x13403B2E, arg, false), member_88(arg), flag_4814(0) {
    obj_3a0.Reset();
    value_398 = 0;
    value_39c = 0;
}

// D0 is the deleting dtor at 0x3d34f8; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub3D3468::~Sub3D3468() {
}
