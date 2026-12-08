// Hand-matched Base5169C0-family subclass (family lane, Opus 2026-12-03).
// Derived3F4B94 subclass: Member3E62F0 at +0x88 (0x650), Elem37FFC0 at +0x6D8 (0x6C), Obj373194 at
// +0x744 (ends +0x4BA0), byte +0x4BA0, an inline 0x10-byte member with its own vtable (0x6DA1D0)
// at +0x4BA4 (three ids = -1), a Link373194 at +0x4BB4 plus the byte after it (+0x4BC8), then
// Obj373194::Reset().
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"
#include "unsorted/Obj373194.h"
#include "unsorted/Link373194.h"

// Member with a vtable (0x6DA1D0, _ZTV at 0x6DA1C8) and three -1 ids; retail stores +4 first.
struct Slots6DA1D0 {
    Slots6DA1D0() : id_4(-1), id_8(-1), id_c(-1) {}
    virtual ~Slots6DA1D0() {}
    int id_4;
    int id_8;
    int id_c;
};

class Sub3E799C : public Derived3F4B94 {
public:
    Sub3E799C(int arg);
    virtual ~Sub3E799C();
    Member3E62F0 member_88;
    Elem37FFC0 elem_6d8;
    Obj373194 obj_744;
    unsigned char flag_4ba0;
    Slots6DA1D0 slots_4ba4;
    LinkWithFlag373194 link_4bb4;
};

// 0xFEE8D439 = hash id passed to Derived3F4B94 (retail `ldr r1,=0xfee8d439`).
Sub3E799C::Sub3E799C(int arg)
    : Derived3F4B94(0xFEE8D439, arg, false), member_88(arg), elem_6d8(arg), flag_4ba0(0) {
    obj_744.Reset();
}
