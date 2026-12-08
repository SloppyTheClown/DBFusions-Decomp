// Hand-matched Base5169C0-family subclass (hand batch 9, Opus 2026-12-07).
// Derived3F4B94 subclass: two Elem37FFC0 (ctor 0x37FF44 with the owner arg) at +0x88 / +0xF4,
// Obj373194 at +0x160 with Reset() in the body.
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"
#include "unsorted/Obj373194.h"

class Sub3E3328 : public Derived3F4B94 {
public:
    Sub3E3328(int arg);
    virtual ~Sub3E3328();
    Elem37FFC0 elem_88;
    Elem37FFC0 elem_f4;
    Obj373194 obj_160;
};

// 0x1A110DA1 = hash id passed to Derived3F4B94 (retail `ldr r1,=0x1a110da1`).
Sub3E3328::Sub3E3328(int arg)
    : Derived3F4B94(0x1A110DA1, arg, false), elem_88(arg), elem_f4(arg) {
    obj_160.Reset();
}
