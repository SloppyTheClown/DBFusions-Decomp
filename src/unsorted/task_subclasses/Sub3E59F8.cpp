// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-03).
// Derived3F4B94 subclass like Sub3D3468 but the +0x88 member is the new 0x650-byte Member3E62F0
// (ctor 0x3E62F0 with the owner arg); Obj373194 follows at +0x6D8 (0x88 + 0x650), ends at +0x4B34.
// Then byte +0x4B34, a Link373194 at +0x4B38 plus the byte after it (+0x4B4C, same base as the
// Link in retail), and Reset() of the Obj373194. No +0x398/+0x39C stores in this ctor.
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"
#include "unsorted/Obj373194.h"
#include "unsorted/Link373194.h"

class Sub3E59F8 : public Derived3F4B94 {
public:
    Sub3E59F8(int arg);
    virtual ~Sub3E59F8();
    Member3E62F0 member_88;
    Obj373194 obj_6d8;
    unsigned char flag_4b34;
    LinkWithFlag373194 link_4b38;
};

// 0xD79378EC = hash id passed to Derived3F4B94 (retail `ldr r1,=0xd79378ec`).
Sub3E59F8::Sub3E59F8(int arg)
    : Derived3F4B94(0xD79378EC, arg, false), member_88(arg), flag_4b34(0) {
    obj_6d8.Reset();
}

// D0 is the deleting dtor at 0x3e5a88; D1 is not in retail: armlink dropped it (vtable slot 0).
Sub3E59F8::~Sub3E59F8() {
}
