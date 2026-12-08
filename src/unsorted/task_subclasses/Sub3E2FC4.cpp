// Hand-matched Base5169C0-family subclass (hand batch 9, Opus 2026-12-07).
// Derived3F4B94 subclass: two Elem37FFC0 (ctor 0x37FF44 with the owner arg) at +0x88 / +0xF4,
// Obj373194 at +0x160 (Reset() in the body), byte +0x45BC cleared before the Reset (retail).
#include "unsorted/Task3F4B94.h"
#include "unsorted/TaskMembers.h"
#include "unsorted/Obj373194.h"

class Sub3E2FC4 : public Derived3F4B94 {
public:
    Sub3E2FC4(int arg);
    virtual ~Sub3E2FC4();
    Elem37FFC0 elem_88;
    Elem37FFC0 elem_f4;
    Obj373194 obj_160;
    unsigned char flag_45bc;
};

// 0x599D33D6 = hash id passed to Derived3F4B94 (retail `ldr r1,=0x599d33d6`).
Sub3E2FC4::Sub3E2FC4(int arg)
    : Derived3F4B94(0x599D33D6, arg, false), elem_88(arg), elem_f4(arg), flag_45bc(0) {
    obj_160.Reset();
}
